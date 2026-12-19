#ifndef INDEX_H
#define INDEX_H

#include <unordered_map>
#include <string>

using namespace std;

class RecordIndex {
private:
    unordered_map<int, long long> index;

public:
    void add(int id, long long position);
    void remove(int id);
    bool find(int id, long long& position) const;
    void clear();
};

#endif
