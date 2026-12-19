#include "../include/Database.h"
#include "../include/Index.h"
#include "../include/Serialization.h"

#include <iostream>
#include <fstream>
#include <mutex>
#include <unordered_map>
#include <sstream>

using namespace std;

namespace {
    mutex databaseMutex;
    RecordIndex recordIndex;
}

Database::Database(string file) {
    filename = file;
    loadRecords();
}

void Database::loadRecords() {
    lock_guard<mutex> lock(databaseMutex);

    records.clear();
    recordIndex.clear();

    ifstream input(filename);
    string line;

    while (getline(input, line)) {
        Record record;

        if (Serialization::deserialize(line, record)) {
            if (recordIndex.find(record.id, *new long long)) {
                continue;
            }

            records.push_back(record);
            recordIndex.add(record.id, records.size() - 1);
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
        output << Serialization::serialize(record) << "\n";
    }
}

void Database::createRecord(int id, string name, string data) {
    lock_guard<mutex> lock(databaseMutex);

    long long position;

    if (recordIndex.find(id, position)) {
        cout << "Record ID already exists.\n";
        return;
    }

    records.push_back({id, name, data});
    recordIndex.add(id, records.size() - 1);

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

    long long position;

    if (!recordIndex.find(id, position)) {
        cout << "Record not found.\n";
        return;
    }

    records[position].name = name;
    records[position].data = data;

    saveRecords();
    cout << "Record updated successfully.\n";
}

void Database::deleteRecord(int id) {
    lock_guard<mutex> lock(databaseMutex);

    long long position;

    if (!recordIndex.find(id, position)) {
        cout << "Record not found.\n";
        return;
    }

    records.erase(records.begin() + position);
    recordIndex.clear();

    for (size_t i = 0; i < records.size(); i++) {
        recordIndex.add(records[i].id, i);
    }

    saveRecords();
    cout << "Record deleted successfully.\n";
}

void Database::searchRecord(int id) {
    lock_guard<mutex> lock(databaseMutex);

    long long position;

    if (!recordIndex.find(id, position)) {
        cout << "Record not found.\n";
        return;
    }

    const Record& record = records[position];

    cout << record.id << " | "
         << record.name << " | "
         << record.data << "\n";
}
