# Usage Examples
## C++ File-Based Database System

### 1. Create Record

Input:
```text
Choice: 1
ID: 101
Name: Tamanna
Data: C++ Project
```

Output:
```text
Record created successfully.
```

### 2. Read All Records

Input:
```text
Choice: 2
```

Output:
```text
101 | Tamanna | C++ Project
```

### 3. Search Record

Input:
```text
Choice: 5
ID: 101
```

Output:
```text
101 | Tamanna | C++ Project
```

### 4. Update Record

Input:
```text
Choice: 3
ID: 101
New Name: Tamanna
New Data: Database Project
```

Output:
```text
Record updated successfully.
```

### 5. Delete Record

Input:
```text
Choice: 4
ID: 101
```

Output:
```text
Record deleted successfully.
```

### 6. Duplicate ID Handling

Input:
```text
Choice: 1
ID: 101
Name: Aman
Data: C++ Project
```

Output:
```text
Record ID already exists.
```

This prevents duplicate record IDs.

### 7. File Persistence

Records are stored in a text file named `database.txt`.

Example stored record:

```text
101|Tamanna|C++ Project
```

When the database is initialized again, previously saved records are loaded from the file.

### 8. Exit

Input:
```text
Choice: 0
```

Output:
```text
Exiting Database System.
```

### Conclusion
These examples demonstrate the basic operations of the C++ File-Based Database System, including record management and permanent file storage.
