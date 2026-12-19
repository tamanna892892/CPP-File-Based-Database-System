#include "../include/Serialization.h"
#include <sstream>

std::string Serialization::serialize(const Record& record) {
    std::ostringstream output;
    output << record.id << "|" << record.name << "|" << record.data;
    return output.str();
}

bool Serialization::deserialize(const std::string& line, Record& record) {
    std::istringstream input(line);
    std::string id;

    if (!std::getline(input, id, '|') ||
        !std::getline(input, record.name, '|') ||
        !std::getline(input, record.data)) {
        return false;
    }

    try {
        record.id = std::stoi(id);
    } catch (...) {
        return false;
    }

    return true;
}
