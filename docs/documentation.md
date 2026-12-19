# Project Documentation
## C++ File-Based Database System

### 1. Introduction
This project is a file-based database management system developed using C++. It stores records permanently in a text file and provides operations to create, read, update, delete, and search records.

### 2. Features
- Create new records
- Read all stored records
- Update existing records
- Delete records using unique IDs
- Search records by ID
- Record indexing using unordered_map
- Serialization and deserialization
- Permanent file-based storage
- Duplicate ID handling
- Basic thread synchronization using mutex

### 3. CRUD Operations

**Create:** Adds a new record with a unique ID. Duplicate IDs are rejected.

**Read:** Displays all stored records.

**Update:** Modifies the name and data of an existing record.

**Delete:** Removes a record using its unique ID and rebuilds the index.

**Search:** Finds a record using its ID through the record index.

### 4. File Handling
The system uses C++ file streams:

- `ifstream` is used to read records from the file.
- `ofstream` is used to write and update records.
- Records are stored in a text file named `database.txt`.
- Existing records are loaded when the Database object is initialized.
- Changes are saved to the file after database operations.

### 5. Record Indexing
An `unordered_map` is used to maintain record IDs and their positions in the records vector.

The RecordIndex class provides:
- add() – Adds an ID and its position.
- remove() – Removes an ID from the index.
- find() – Searches for an ID.
- clear() – Clears the index.

Average lookup complexity is O(1).

### 6. Serialization and Deserialization
Serialization converts a Record object into text format.

The record format is:

```text
ID|Name|Data
```

Deserialization converts the stored text back into a Record object.

This allows records to be stored and retrieved using file handling.

Note: The separator character `|` is used to separate record fields.

### 7. Thread Synchronization
A mutex is used to protect database operations within the running program.

This provides basic thread synchronization when multiple threads access the database through the same process.

It does not provide synchronization between separate program processes.

### 8. Time Complexity

| Operation | Average Time Complexity |
|---|---|
| Create | O(n) due to file saving |
| Read | O(n) |
| Search | O(1) average |
| Update | O(n) due to file saving |
| Delete | O(n) |

Here, n represents the number of stored records.

### 9. Space Complexity
O(n), where n is the number of records stored in memory.

The records vector and unordered_map index both require additional memory.

### 10. Usage
1. Compile the C++ source files.
2. Run the generated executable.
3. Follow the application prompts.
4. Enter the required record details.
5. Records are stored in `database.txt`.

### 11. Testing
The project includes testing for the following operations:

- Record creation
- Reading records
- Searching records
- Updating records
- Deleting records
- Duplicate ID handling
- File persistence after loading the database again

### 12. Limitations
- Records are stored in a simple text-file format.
- The separator character `|` is not escaped inside field values.
- File saving rewrites the stored records.
- Thread synchronization is limited to the running process.

### 13. Conclusion
The C++ File-Based Database System demonstrates important programming concepts such as file handling, CRUD operations, indexing, serialization, deserialization, and basic thread synchronization.

The project provides practical experience in developing a simple record management system using C++.
