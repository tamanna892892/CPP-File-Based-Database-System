#include "../include/Database.h"
#include <iostream>
#include <cassert>
#include <cstdio>
#include <sstream>
#include <string>
#include <functional>

using namespace std;

string captureOutput(function<void()> operation) {
    stringstream buffer;
    streambuf* oldOutput = cout.rdbuf(buffer.rdbuf());

    operation();

    cout.rdbuf(oldOutput);
    return buffer.str();
}

int main() {
    remove("test_database.txt");

    Database db("test_database.txt");

    cout << "===== DATABASE UNIT TESTS =====\n";

    // Test 1: Create Record
    string output = captureOutput([&]() {
        db.createRecord(1, "Alice", "C++");
    });

    assert(output.find("Record created successfully.") != string::npos);
    cout << "Test 1: Create Record - PASS\n";

    // Test 2: Read Records
    output = captureOutput([&]() {
        db.readRecords();
    });

    assert(output.find("Alice") != string::npos);
    assert(output.find("C++") != string::npos);
    cout << "Test 2: Read Records - PASS\n";

    // Test 3: Search Record
    output = captureOutput([&]() {
        db.searchRecord(1);
    });

    assert(output.find("Alice") != string::npos);
    cout << "Test 3: Search Record - PASS\n";

    // Test 4: Update Record
    output = captureOutput([&]() {
        db.updateRecord(1, "Alice", "Updated C++");
    });

    assert(output.find("Record updated successfully.") != string::npos);

    output = captureOutput([&]() {
        db.searchRecord(1);
    });

    assert(output.find("Updated C++") != string::npos);
    cout << "Test 4: Update Record - PASS\n";

    // Test 5: Delete Record
    output = captureOutput([&]() {
        db.deleteRecord(1);
    });

    assert(output.find("Record deleted successfully.") != string::npos);

    output = captureOutput([&]() {
        db.searchRecord(1);
    });

    assert(output.find("Record not found.") != string::npos);
    cout << "Test 5: Delete Record - PASS\n";

    // Test 6: Duplicate ID
    db.createRecord(2, "Bob", "Python");

    output = captureOutput([&]() {
        db.createRecord(2, "Duplicate", "Java");
    });

    assert(output.find("Record ID already exists.") != string::npos);
    cout << "Test 6: Duplicate ID - PASS\n";

    // Test 7: File Persistence
    Database db2("test_database.txt");

    output = captureOutput([&]() {
        db2.searchRecord(2);
    });

    assert(output.find("Bob") != string::npos);
    assert(output.find("Python") != string::npos);
    cout << "Test 7: File Persistence - PASS\n";

    remove("test_database.txt");

    cout << "\nALL DATABASE TESTS PASSED SUCCESSFULLY!\n";

    return 0;
}
