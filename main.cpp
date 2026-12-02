#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Land Registry Management - Phase One
// Basic console operations using fixed-size arrays (no database yet).

const int MAX_PARCELS = 100;
const int MAX_DISPUTES = 100;

struct Parcel {
    string parcelNumber;
    string location;
    string ownerName;
    string ownerPhone;
    double areaInAcres;
    bool registered;
};

struct Dispute {
    string disputeId;
    string parcelNumber;
    string complainantName;
    string description;
    string status;
};

Parcel parcels[MAX_PARCELS];
Dispute disputes[MAX_DISPUTES];
int parcelCount = 0;
int disputeCount = 0;

const string DEMO_USERNAME = "admin";
const string DEMO_PASSWORD = "Land123";

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int findParcelIndex(const string& parcelNumber) {
    for (int i = 0; i < parcelCount; i++) {
        if (parcels[i].parcelNumber == parcelNumber && parcels[i].registered) {
            return i;
        }
    }
    return -1;
}

bool login() {
    string username;
    string password;

    cout << "\n=== LOGIN ===\n";
    cout << "Username: ";
    getline(cin, username);
    cout << "Password: ";
    getline(cin, password);

    if (username == DEMO_USERNAME && password == DEMO_PASSWORD) {
        cout << "Login successful.\n";
        return true;
    }

    cout << "Invalid username or password.\n";
    return false;
}

void registerParcel() {
    if (parcelCount >= MAX_PARCELS) {
        cout << "Parcel storage is full.\n";
        return;
    }

    Parcel newParcel;
    cout << "\n=== REGISTER PARCEL ===\n";
    cout << "Parcel number: ";
    getline(cin, newParcel.parcelNumber);

    if (newParcel.parcelNumber.empty() || findParcelIndex(newParcel.parcelNumber) != -1) {
        cout << "Parcel number is empty or already registered.\n";
        return;
    }

    cout << "Location: ";
    getline(cin, newParcel.location);
    cout << "Owner full name: ";
    getline(cin, newParcel.ownerName);
    cout << "Owner phone number: ";
    getline(cin, newParcel.ownerPhone);
    cout << "Area in acres: ";

    if (!(cin >> newParcel.areaInAcres) || newParcel.areaInAcres <= 0) {
        clearInput();
        cout << "Please enter a valid positive area.\n";
        return;
    }
    clearInput();

    newParcel.registered = true;
    parcels[parcelCount] = newParcel;
    parcelCount++;

    cout << "Parcel registered successfully.\n";
}

void viewParcels() {
    cout << "\n=== PARCEL RECORDS ===\n";
    if (parcelCount == 0) {
        cout << "No parcels have been registered yet.\n";
        return;
    }

    for (int i = 0; i < parcelCount; i++) {
        if (parcels[i].registered) {
            cout << "\nParcel number: " << parcels[i].parcelNumber
                 << "\nLocation: " << parcels[i].location
                 << "\nOwner: " << parcels[i].ownerName
                 << "\nPhone: " << parcels[i].ownerPhone
                 << "\nArea (acres): " << parcels[i].areaInAcres << "\n";
        }
    }
}

void transferOwnership() {
    string parcelNumber;
    cout << "\n=== OWNERSHIP TRANSFER ===\n";
    cout << "Parcel number: ";
    getline(cin, parcelNumber);

    int index = findParcelIndex(parcelNumber);
    if (index == -1) {
        cout << "Parcel not found.\n";
        return;
    }

    cout << "Current owner: " << parcels[index].ownerName << "\n";
    cout << "New owner full name: ";
    getline(cin, parcels[index].ownerName);
    cout << "New owner phone number: ";
    getline(cin, parcels[index].ownerPhone);

    cout << "Ownership transfer recorded.\n";
}

void titleSearch() {
    string parcelNumber;
    cout << "\n=== TITLE SEARCH ===\n";
    cout << "Enter parcel number: ";
    getline(cin, parcelNumber);

    int index = findParcelIndex(parcelNumber);
    if (index == -1) {
        cout << "No title record found for that parcel number.\n";
        return;
    }

    cout << "\nTitle record found:\n"
         << "Parcel number: " << parcels[index].parcelNumber << "\n"
         << "Location: " << parcels[index].location << "\n"
         << "Registered owner: " << parcels[index].ownerName << "\n"
         << "Area (acres): " << parcels[index].areaInAcres << "\n";
}

void fileDispute() {
    if (disputeCount >= MAX_DISPUTES) {
        cout << "Dispute storage is full.\n";
        return;
    }

    Dispute newDispute;
    cout << "\n=== FILE LAND DISPUTE ===\n";
    cout << "Dispute ID: ";
    getline(cin, newDispute.disputeId);
    cout << "Parcel number: ";
    getline(cin, newDispute.parcelNumber);

    if (findParcelIndex(newDispute.parcelNumber) == -1) {
        cout << "Parcel number is not registered. Register/search the parcel first.\n";
        return;
    }

    cout << "Complainant full name: ";
    getline(cin, newDispute.complainantName);
    cout << "Description of dispute: ";
    getline(cin, newDispute.description);

    newDispute.status = "Pending";
    disputes[disputeCount] = newDispute;
    disputeCount++;

    cout << "Dispute recorded with status: Pending\n";
}

void viewDisputes() {
    cout << "\n=== LAND DISPUTES ===\n";
    if (disputeCount == 0) {
        cout << "No disputes have been filed.\n";
        return;
    }

    for (int i = 0; i < disputeCount; i++) {
        cout << "\nDispute ID: " << disputes[i].disputeId
             << "\nParcel number: " << disputes[i].parcelNumber
             << "\nComplainant: " << disputes[i].complainantName
             << "\nDescription: " << disputes[i].description
             << "\nStatus: " << disputes[i].status << "\n";
    }
}

void showMenu() {
    cout << "\n===== LAND REGISTRY MANAGEMENT =====\n"
         << "1. Register parcel\n"
         << "2. View parcel records\n"
         << "3. Transfer ownership\n"
         << "4. Title search\n"
         << "5. File land dispute\n"
         << "6. View land disputes\n"
         << "0. Exit\n"
         << "Choose an operation: ";
}

int main() {
    cout << "Land Registry Management - Phase One\n";
    cout << "Demo login: admin / Land123\n";

    if (!login()) {
        cout << "Access denied. Closing application.\n";
        return 0;
    }

    int choice;
    do {
        showMenu();

        if (!(cin >> choice)) {
            clearInput();
            cout << "Please enter a number from the menu.\n";
            continue;
        }
        clearInput();

        switch (choice) {
            case 1: registerParcel(); break;
            case 2: viewParcels(); break;
            case 3: transferOwnership(); break;
            case 4: titleSearch(); break;
            case 5: fileDispute(); break;
            case 6: viewDisputes(); break;
            case 0: cout << "Thank you for using Land Registry Management.\n"; break;
            default: cout << "Invalid menu option. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
