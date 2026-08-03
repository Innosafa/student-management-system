// student management system
#include <iostream>
#include <string>
using namespace std;
//struct to initialize variables
struct Student {
    string name;
    int age;
    string regNo;
};
//using four students
Student students[4];
int countStudents = 0;

// Function to add student
void addStudent() {
    if (countStudents >= 4) {
        cout << "Maximum number of students reached!\n";
        return;
    }

    cout << "Enter The Name: ";
    cin >> students[countStudents].name;

    cout << "Enter The Age: ";
    cin >> students[countStudents].age;

    cout << "Enter The Reg No: ";
    cin >> students[countStudents].regNo;

    countStudents++;
    cout << "Student added successfully!\n";
}

// Function to view all students
void viewStudents() {
    if (countStudents == 0) {
        cout << "No students available.\n";
        return;
    }

    for (int i = 0; i < countStudents; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Reg No: " << students[i].regNo << endl;
    }
}

// Function to search student
void searchStudent() {
    string reg;
    cout << "Enter the Reg No to search: ";
    cin >> reg;

    for (int i = 0; i < countStudents; i++) {
        if (students[i].regNo == reg) {
            cout << "Student found:\n";
            cout << "Name: " << students[i].name << endl;
            cout << "Age: " << students[i].age << endl;
            cout << "Reg No: " << students[i].regNo << endl;
            return;
        }
    }

    cout << "Student not found.\n";
}

// Function to update student
void updateStudent() {
    string reg;
    cout << "Enter the Reg No to update: ";
    cin >> reg;

    for (int i = 0; i < countStudents; i++) {
        if (students[i].regNo == reg) {
            cout << "Enter the new Name: ";
            cin >> students[i].name;

            cout << "Enter the new Age: ";
            cin >> students[i].age;

            cout << "Update successful!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

// Function to delete student
void deleteStudent() {
    string reg;
    cout << "Enter the Reg No to delete: ";
    cin >> reg;

    for (int i = 0; i < countStudents; i++) {
        if (students[i].regNo == reg) {
            for (int j = i; j < countStudents - 1; j++) {
                students[j] = students[j + 1];
            }
            countStudents--;
            cout << "Student deleted successfully!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n--- Student Record System ---\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
