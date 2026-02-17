#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addStudent() {
    ofstream file("students.txt", ios::app);
    string name, regNo;
    int age;

    cout << "Enter Student Name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter Registration Number: ";
    getline(cin, regNo);

    cout << "Enter Age: ";
    cin >> age;

    file << name << "," << regNo << "," << age << endl;
    file.close();

    cout << "Student added successfully.\n";
}

void viewStudents() {
    ifstream file("students.txt");
    string line;

    cout << "\n--- Student Records ---\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}

void searchStudent() {
    ifstream file("students.txt");
    string line, searchReg;
    bool found = false;

    cout << "Enter Registration Number to search: ";
    cin.ignore();
    getline(cin, searchReg);

    while (getline(file, line)) {
        if (line.find(searchReg) != string::npos) {
            cout << "Student Found: " << line << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Student not found.\n";

    file.close();
}

void deleteStudent() {
    ifstream file("students.txt");
    ofstream temp("temp.txt");
    string line, delReg;
    bool deleted = false;

    cout << "Enter Registration Number to delete: ";
    cin.ignore();
    getline(cin, delReg);

    while (getline(file, line)) {
        if (line.find(delReg) == string::npos) {
            temp << line << endl;
        } else {
            deleted = true;
        }
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (deleted)
        cout << "Student deleted successfully.\n";
    else
        cout << "Student not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n==== Student Management System ====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "0. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}





