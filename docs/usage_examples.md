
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

### 6. File Persistence

Records are stored in database.txt.

After restarting the program, previously saved records can be loaded again.

### 7. Exit

Input:
```text
Choice: 0
```

Output:
```text
Exiting Database System.
```
