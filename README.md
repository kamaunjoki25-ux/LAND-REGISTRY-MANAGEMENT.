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
This version uses fixed-size arrays and keeps records in memory. Data is lost when the program closes. The login is for demonstration only. This is not a real land registry system and does not verify legal ownership.
