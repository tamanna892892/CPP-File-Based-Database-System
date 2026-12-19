
# Project Documentation
## C++ File-Based Database System

### 1. Introduction
This project is a file-based database system developed using C++. It stores records permanently in a text file and provides operations to manage records.

### 2. Features
- Create records
- Read all records
- Update existing records
- Delete records
- Search records by ID
- Record indexing using unordered_map
- Serialization and deserialization
- File-based permanent storage
- Basic thread synchronization using mutex

### 3. CRUD Operations

**Create:** Adds a new record with a unique ID.

**Read:** Displays all stored records.

**Update:** Modifies the name and data of an existing record.

**Delete:** Removes a record using its ID.

### 4. File Handling
The system uses C++ file streams:
- ifstream for reading records.
- ofstream for writing records.
- Records are stored in database.txt.

### 5. Record Indexing
An unordered_map is used to maintain record IDs and their positions in the records vector.

Average search and lookup complexity is O(1).

### 6. Serialization
Records are converted into text format using the separator character |.

Deserialization converts stored text back into Record objects.

### 7. Thread Synchronization
A mutex is used to protect database operations within the running program.

This provides basic thread synchronization.

### 8. Time Complexity

| Operation | Complexity |
|---|---|
| Create | O(1) average index lookup, O(n) file saving |
| Read | O(n) |
| Search | O(1) average |
| Update | O(1) average lookup, O(n) file saving |
| Delete | O(n) |

### 9. Space Complexity
O(n), where n is the number of records stored in memory.

### 10. Usage
1. Compile the C++ source files.
2. Run the executable.
3. Select an operation from the menu.
4. Enter the required record details.
5. Records are saved in database.txt.

### 11. Testing
The project was tested for:
- Record creation
- Reading records
- Updating records
- Deleting records
- Searching records
- Duplicate ID handling
- File persistence after restarting the program

### 12. Conclusion
The project demonstrates file handling, CRUD operations, record indexing, serialization, and basic synchronization using C++.
