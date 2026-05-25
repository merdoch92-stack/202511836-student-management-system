#include "student.h"

int main() {

    int choice;

    do {
        cout << endl << "===== STUDENT MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display All Students" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Update Student" << endl;
        cout << "5. Delete Student" << endl;
        cout << "6. Exit"<< endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                cout << "Exiting program... "<<endl;
                break;

            default:
                cout << "Invalid choice. Try again."<<endl;
        }

    } while(choice != 6);

    return 0;
}