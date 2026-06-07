#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Student {
public:
    int id;
    string name;
    int age;
    string course;
    float marks;

    void input() {
        cout << "\nEnter Student ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();

        cout << "Enter Course: ";
        getline(cin, course);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() const {
        cout << "\n--------------------------------";
        cout << "\nID     : " << id;
        cout << "\nName   : " << name;
        cout << "\nAge    : " << age;
        cout << "\nCourse : " << course;
        cout << "\nMarks  : " << marks;
        cout << "\n--------------------------------";
    }
};

vector<Student> students;

void addStudent() {
    Student s;
    s.input();

    students.push_back(s);

    cout << "\nRecord Added Successfully!\n";
}

void displayStudents() {

    if (students.empty()) {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n===== STUDENT RECORDS =====\n";

    for (const auto& s : students) {
        s.display();
    }
}

void searchStudent() {

    int searchID;

    cout << "\nEnter Student ID to Search: ";
    cin >> searchID;

    bool found = false;

    for (const auto& s : students) {

        if (s.id == searchID) {
            cout << "\nStudent Found:";
            s.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}

void updateStudent() {

    int searchID;

    cout << "\nEnter Student ID to Update: ";
    cin >> searchID;

    bool found = false;

    for (auto& s : students) {

        if (s.id == searchID) {

            cin.ignore();

            cout << "\nEnter New Name: ";
            getline(cin, s.name);

            cout << "Enter New Age: ";
            cin >> s.age;
            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, s.course);

            cout << "Enter New Marks: ";
            cin >> s.marks;

            cout << "\nRecord Updated Successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}

void deleteStudent() {

    int searchID;

    cout << "\nEnter Student ID to Delete: ";
    cin >> searchID;

    bool found = false;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].id == searchID) {

            students.erase(students.begin() + i);

            cout << "\nRecord Deleted Successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}

int main() {

    int choice;

    do {

        cout << "\n\n====================================";
        cout << "\n STUDENT RECORD MANAGEMENT SYSTEM";
        cout << "\n====================================";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n6. Exit";

        cout << "\n\nEnter Choice: ";
        cin >> choice;

        switch (choice) {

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
            cout << "\nThank you for using the system!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}