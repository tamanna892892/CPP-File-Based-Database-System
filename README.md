# C++ File-Based Database System

## Overview
A C++ based file-driven database system that stores and manages records permanently using file handling.

## Features
- Create new records
- Read all records
- Update existing records
- Delete records
- Search records using unique IDs
- Record indexing using unordered_map
- Serialization and deserialization
- File-based permanent storage
- Basic thread synchronization using mutex

## Project Structure

```text
CPP-File-Based-Database-System/
|
|-- include/
|   |-- Database.h
|   |-- Index.h
|   |-- Serialization.h
|
|-- src/
|   |-- main.cpp
|   |-- Database.cpp
|   |-- Index.cpp
|   |-- Serialization.cpp
|
|-- tests/
|   |-- test_database.cpp
|
|-- README.md
```

## Requirements
- C++11 or later
- GCC or MinGW compiler

## Compilation

```bash
g++ -std=c++11 src/main.cpp src/Database.cpp src/Index.cpp src/Serialization.cpp -o database
```

## Run

```bash
./database
```

## Testing

```bash
g++ -std=c++11 tests/test_database.cpp src/Database.cpp src/Index.cpp src/Serialization.cpp -o test_database
```

Run the test executable:

```bash
./test_database
```

## Data Storage
Records are stored in a text file named `database.txt`.

## Author
Tamanna
