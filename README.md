# Hospital-Management-System-C-
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

class Student {
public:
    int id;
    string name;
    int age;

    void input() {
        cout << "Enter ID: "; cin >> id;
        cin.ignore();
        cout << "Enter Name: "; getline(cin, name);
        cout << "Enter Age: "; cin >> age;
    }

    void display() {
        cout << "ID: " << id << ", Name: " << name << ", Age: " << age << endl;
    }
};

vector<Student> students;

void addStudent() {
    Student s;
    s.input();
    students.push_back(s);
    cout << "Student added successfully.\n";
}

void showStudents() {
    for (auto &s : students) {
        s.display();
    }
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Student\n2. Show Students\n3. Exit\nChoose: ";
        cin >> choice;
        switch(choice) {
            case 1: addStudent(); break;
            case 2: showStudents(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while(choice != 3);
    return 0;
}
