#include <iostream>
#include <string>
#include <fstream>

using namespace std;

// Function to register a complaint
void registerComplaint() {
    string name, complaintDetails;
    int complaintType;

    // Get the user's name
    cout << "Enter your name: ";
    cin.ignore(); // Clear input buffer
    getline(cin, name);

    // Select complaint type
    cout << "Select complaint type:" << endl;
    cout << "1. Domestic Violence" << endl;
    cout << "2. Harassment" << endl;
    cout << "3. Healthcare Issues" << endl;
    cout << "4. Legal Rights" << endl;
    cout << "5. Other" << endl;
    cout << "Enter the number corresponding to your complaint type: ";
    cin >> complaintType;

    // Clear the input buffer for complaint details
    cin.ignore();
    cout << "Enter your complaint details: ";
    getline(cin, complaintDetails);

    // Display the complaint details
    cout << "\nComplaint registered successfully!" << endl;
    cout << "Name: " << name << endl;

    // Display complaint type
    switch (complaintType) {
        case 1:
            cout << "Complaint Type: Domestic Violence" << endl;
            break;
        case 2:
            cout << "Complaint Type: Harassment" << endl;
            break;
        case 3:
            cout << "Complaint Type: Healthcare Issues" << endl;
            break;
        case 4:
            cout << "Complaint Type: Legal Rights" << endl;
            break;
        case 5:
            cout << "Complaint Type: Other" << endl;
            break;
        default:
            cout << "Complaint Type: Unknown" << endl;
            break;
    }

    cout << "Complaint Details: " << complaintDetails << endl;
}

// Function to check CNIC details (Gender and Region)
void checkCNICDetails() {
    string cnic;
    cout << "Enter your CNIC number (13 digits): ";
    cin >> cnic;

    // Check gender based on the last digit
    if (cnic[12] % 2 == 0) {
        cout << "Gender: Female" << endl;
    } else {
        cout << "Gender: Male" << endl;
    }

    // Check region/province based on the first digit
    if (cnic[0] == '1') {
        cout << "Region: Khyber Pakhtunkhwa" << endl;
    } else if (cnic[0] == '2') {
        cout << "Region: FATA (Federally Administered Tribal Areas)" << endl;
    } else if (cnic[0] == '3') {
        cout << "Region: Punjab" << endl;
    } else if (cnic[0] == '4') {
        cout << "Region: Sindh" << endl;
    } else if (cnic[0] == '5') {
        cout << "Region: Balochistan" << endl;
    } else if (cnic[0] == '6') {
        cout << "Region: Islamabad" << endl;
    } else if (cnic[0] == '7') {
        cout << "Region: Gilgit-Baltistan" << endl;
    } else {
        cout << "Region: Unknown" << endl;
    }
}

void About(){
    cout<<"This Project is designed and planned then implemented by Group 8. Written by Namal, Abubakar, Ayyan." << endl;
}

int main() {
    int choice;

    do {
        cout << "======== Citizen Sahulaat ========" << endl;
        cout << "1. Register Complaint" << endl;
        cout << "2. Check CNIC Details" << endl;
        cout << "3. About" << endl;
        cout << "4. Exit" << endl;
        cout << "Select an option: ";
        cin >> choice;

        if (choice == 1) {
            cin.ignore();  // To clear the input buffer before taking a name input
            registerComplaint();
        } else if (choice == 2) {
            checkCNICDetails();
        }

        else if (choice == 3) {
            About();
        }

    } while (choice != 4);

    cout << "Exiting the program. Goodbye!" << endl;
    return 0;
}
