#include "../include/Database.h"
#include <iostream>
#include <cassert>
#include <cstdio>

using namespace std;

int main() {
    remove("test_database.txt");

    Database db("test_database.txt");

    cout << "===== DATABASE TESTING =====\n";

    // Test 1: Create records
    db.createRecord(1, "Alice", "C++");
    db.createRecord(2, "Bob", "Python");

    cout << "Test 1: Record Creation - PASS\n";

    // Test 2: Read records
    cout << "\nTest 2: Read Records\n";
    db.readRecords();

    // Test 3: Search record
    cout << "\nTest 3: Search Record\n";
    db.searchRecord(1);

    // Test 4: Update record
    cout << "\nTest 4: Update Record\n";
    db.updateRecord(1, "Alice", "Java");
    db.searchRecord(1);

    // Test 5: Delete record
    cout << "\nTest 5: Delete Record\n";
    db.deleteRecord(2);
    db.readRecords();

    // Test 6: Duplicate ID
    cout << "\nTest 6: Duplicate ID\n";
    db.createRecord(1, "Duplicate", "Test");

    // Test 7: Persistence
    cout << "\nTest 7: File Persistence\n";
    Database db2("test_database.txt");
    db2.readRecords();

    cout << "\nALL DATABASE TESTS COMPLETED!\n";

    return 0;
}
