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
- Duplicate record ID handling
- Automatic index rebuilding after deletion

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
|-- docs/
|   |-- documentation.md
|   |-- usage_examples.md
|
|-- README.md
```

## Requirements
- C++11 or later
- GCC or MinGW compiler

## Compilation

Compile the main application:

```bash
g++ -std=c++11 -pthread src/main.cpp src/Database.cpp src/Index.cpp src/Serialization.cpp -o database
```

## Run

On Linux:

```bash
./database
```

On Windows:

```bash
database.exe
```

## Testing

Compile the test program:

```bash
g++ -std=c++11 -pthread tests/test_database.cpp src/Database.cpp src/Index.cpp src/Serialization.cpp -o test_database
```

Run the test executable:

```bash
./test_database
```

## Test Coverage
The project includes tests for:

1. Creating records
2. Reading records
3. Searching records
4. Updating records
5. Deleting records
6. Duplicate ID handling
7. File persistence

## Data Storage
Records are stored permanently in a text file named `database.txt`.

Each record is serialized in the following format:

```text
ID|Name|Data
```

## Documentation
Detailed project documentation and usage examples are available in the `docs/` folder.

## Author
Tamnna
