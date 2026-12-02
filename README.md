# Land Registry Management — Phase One

A beginner-friendly C++ console project covering:

- Login demonstration
- Parcel registration and viewing
- Ownership transfer
- Title search by parcel number
- Filing and viewing land disputes

## Files
- `main.cpp` — application source code
- `variables.txt` — variable naming, grouping, data types, and explanations

## Demo login
- Username: `admin`
- Password: `Land123`

## Compile and run
Using a C++ compiler such as g++:

```bash
g++ main.cpp -o LandRegistryManagement
./LandRegistryManagement
```

On Windows Command Prompt / PowerShell:

```powershell
g++ main.cpp -o LandRegistryManagement.exe
.\LandRegistryManagement.exe
```

## Phase One notes

This is the initial version of the Land Registry Management System, developed using C++.

The system uses fixed-size arrays to store land and ownership records temporarily in memory. Therefore, records are lost when the program is closed.

The login functionality is included for demonstration purposes and is not connected to a secure authentication database.

**Limitations:**
- Data is not permanently stored in a database.
- The system does not perform real legal ownership verification.
- The system is a prototype developed for academic purposes.

These limitations may be addressed in future development phases through database integration, improved security and additional system functionality.
