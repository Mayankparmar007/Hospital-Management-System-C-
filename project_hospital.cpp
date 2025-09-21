

#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <algorithm>

using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    int priority; // Lower value = higher priority

    void input() {
        cout << "Enter Patient ID: "; cin >> id;
        cin.ignore();
        cout << "Enter Name: "; getline(cin, name);
        cout << "Enter Age: "; cin >> age;
        cout << "Enter Priority (1-5, 1=High): "; cin >> priority;
    }

    void display() {
        cout << "ID: " << id << ", Name: " << name
             << ", Age: " << age << ", Priority: " << priority << endl;
    }
};

vector<Patient> patients;

// Function to add patient
void addPatient() {
    Patient p;
    p.input();
    patients.push_back(p);
    cout << "Patient added successfully!\n";
}

// Function to display all patients sorted by priority
void showPatients() {
    if (patients.empty()) {
        cout << "No patients available.\n";
        return;
    }
    // Sort by priority (ascending)
    sort(patients.begin(), patients.end(), [](Patient &a, Patient &b){
        return a.priority < b.priority;
    });
    cout << "\n--- Patient List (Sorted by Priority) ---\n";
    for (auto &p : patients) {
        p.display();
    }
}

// Save patients to file
void saveToFile() {
    ofstream out("patients.txt");
    for (auto &p : patients) {
        out << p.id << " " << p.name << " " << p.age << " " << p.priority << endl;
    }
    out.close();
    cout << "Data saved to file.\n";
}

// Load patients from file
void loadFromFile() {
    ifstream in("patients.txt");
    patients.clear();
    Patient p;
    while (in >> p.id) {
        in.ignore();
        getline(in, p.name, ' ');
        in >> p.age >> p.priority;
        patients.push_back(p);
    }
    in.close();
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Patient\n2. Show Patients\n3. Save Data\n4. Exit\nChoose: ";
        cin >> choice;
        switch (choice) {
            case 1: addPatient(); break;
            case 2: showPatients(); break;
            case 3: saveToFile(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 4);

    return 0;
}