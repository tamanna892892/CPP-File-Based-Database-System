#ifndef SERIALIZATION_H
#define SERIALIZATION_H

#include "Database.h"
#include <string>

class Serialization {
public:
    static std::string serialize(const Record& record);
    static bool deserialize(const std::string& line, Record& record);
};

#endif
