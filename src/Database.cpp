#include "../include/Database.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <mutex>

using namespace std;

namespace {
    mutex databaseMutex;
}

Database::Database(string file) {
    filename = file;
    loadRecords();
}

void Database::loadRecords() {
    lock_guard<mutex> lock(databaseMutex);
    records.clear();

    ifstream input(filename);
    string line;

    while (getline(input, line)) {
        stringstream ss(line);
        string id, name, data;

        if (getline(ss, id, '|') &&
            getline(ss, name, '|') &&
            getline(ss, data)) {
            try {
                records.push_back({stoi(id), name, data});
            } catch (...) {
                cerr << "Skipping invalid record.\n";
            }
        }
    }
}

void Database::saveRecords() {
    ofstream output(filename, ios::trunc);

    if (!output) {
        cerr << "Error saving database.\n";
        return;
    }

    for (const auto& record : records) {
        output << record.id << "|"
               << record.name << "|"
               << record.data << "\n";
    }
}

void Database::createRecord(int id, string name, string data) {
    lock_guard<mutex> lock(databaseMutex);

    for (const auto& record : records) {
        if (record.id == id) {
            cout << "Record ID already exists.\n";
            return;
        }
    }

    records.push_back({id, name, data});
    saveRecords();
    cout << "Record created successfully.\n";
}

void Database::readRecords() {
    lock_guard<mutex> lock(databaseMutex);

    if (records.empty()) {
        cout << "No records found.\n";
        return;
    }

    for (const auto& record : records) {
        cout << record.id << " | "
             << record.name << " | "
             << record.data << "\n";
    }
}

void Database::updateRecord(int id, string name, string data) {
    lock_guard<mutex> lock(databaseMutex);

    for (auto& record : records) {
        if (record.id == id) {
            record.name = name;
            record.data = data;
            saveRecords();
            cout << "Record updated successfully.\n";
            return;
        }
    }

    cout << "Record not found.\n";
}

void Database::deleteRecord(int id) {
    lock_guard<mutex> lock(databaseMutex);

    for (auto it = records.begin(); it != records.end(); ++it) {
        if (it->id == id) {
            records.erase(it);
            saveRecords();
            cout << "Record deleted successfully.\n";
            return;
        }
    }

    cout << "Record not found.\n";
}

void Database::searchRecord(int id) {
    lock_guard<mutex> lock(databaseMutex);

    for (const auto& record : records) {
        if (record.id == id) {
            cout << record.id << " | "
                 << record.name << " | "
                 << record.data << "\n";
            return;
        }
    }

    cout << "Record not found.\n";
}
