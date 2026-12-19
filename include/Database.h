#ifndef DATABASE_H
#define DATABASE_H

#include <string>
#include <vector>
#include "Index.h"

using namespace std;

struct Record {
    int id;
    string name;
    string data;
};

class Database {
private:
    string filename;
    vector<Record> records;
    RecordIndex recordIndex;

    void loadRecords();
    void saveRecords();

public:
    Database(string file);

    void createRecord(int id, string name, string data);
    void readRecords();
    void updateRecord(int id, string name, string data);
    void deleteRecord(int id);
    void searchRecord(int id);
};

#endif
