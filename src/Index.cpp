#include "../include/Index.h"

void RecordIndex::add(int id, long long position) {
    index[id] = position;
}

void RecordIndex::remove(int id) {
    index.erase(id);
}

bool RecordIndex::find(int id, long long& position) const {
    auto it = index.find(id);

    if (it == index.end()) {
        return false;
    }

    position = it->second;
    return true;
}

void RecordIndex::clear() {
    index.clear();
}
