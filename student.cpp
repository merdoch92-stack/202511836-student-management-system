#include "student.h"

const int MAX = 100;

Student students[MAX];
int totalStudents = 0;


void addStudent() {
    if (totalStudents >= MAX) {
        cout << "Student list is full!" << endl;
        return;
    }

    cout << endl << "Enter Student ID:" << endl;
    cin >> students[totalStudents].id;

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, students[totalStudents].name);

    cout << "Enter Age: ";
    cin >> students[totalStudents].age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, students[totalStudents].course);

    totalStudents++;

    cout << "Student added successfully!" << endl;
}


void displayStudents() {
    if (totalStudents == 0) {
        cout << endl<< "No students found." << endl;
        return;
    }

    cout << endl<<"--- Student List ---"<< endl;

    for (int i = 0; i < totalStudents; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Course: " << students[i].course << endl;
    }
}


void searchStudent() {
    int id;
    bool found = false;

    cout << endl << "Enter Student ID to search: " << endl;
    cin >> id;

    for (int i = 0; i < totalStudents; i++) { 
        if (students[i].id == id) {
            cout << endl << "Student Found!" <<endl;
            cout << "ID: " << students[i].id << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Age: " << students[i].age << endl;
            cout << "Course: " << students[i].course << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found."<<endl;
    }
}


void updateStudent() {
    int id;
    bool found = false;

    cout << endl << "Enter Student ID to update: " << endl;
    cin >> id;

    for (int i = 0; i < totalStudents; i++) {
        if (students[i].id == id) {

            cin.ignore();

            cout << "Enter New Name: ";
            getline(cin, students[i].name);

            cout << "Enter New Age: ";
            cin >> students[i].age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, students[i].course);

            cout << "Student updated successfully"<<endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found."<<endl;
    }
}


void deleteStudent() {
    int id;
    bool found = false;

    cout << endl << "Enter Student ID to delete:"<< endl;
    cin >> id;

    for (int i = 0; i < totalStudents; i++) {
        if (students[i].id == id) {

            for (int j = i; j < totalStudents - 1; j++) {
                students[j] = students[j + 1];
            }

            totalStudents--;

            cout << "Student deleted successfully!"<<endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found."<<endl;
    }
}