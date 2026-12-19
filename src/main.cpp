#include "../include/Database.h"
#include <iostream>

using namespace std;

int main() {
    Database db("database.txt");

    int choice, id;
    string name, data;

    do {
        cout << "\n===== FILE BASED DATABASE SYSTEM =====\n";
        cout << "1. Create Record\n";
        cout << "2. Read All Records\n";
        cout << "3. Update Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Search Record\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, name);
            cout << "Enter Data: ";
            getline(cin, data);
            db.createRecord(id, name, data);
            break;

        case 2:
            db.readRecords();
            break;

        case 3:
            cout << "Enter ID to update: ";
            cin >> id;
            cin.ignore();
            cout << "Enter New Name: ";
            getline(cin, name);
            cout << "Enter New Data: ";
            getline(cin, data);
            db.updateRecord(id, name, data);
            break;

        case 4:
            cout << "Enter ID to delete: ";
            cin >> id;
            db.deleteRecord(id);
            break;

        case 5:
            cout << "Enter ID to search: ";
            cin >> id;
            db.searchRecord(id);
            break;

        case 0:
            cout << "Exiting Database System.\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}
