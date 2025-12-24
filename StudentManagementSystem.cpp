// student management system
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
	// encapsulation
private:
    int roll;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() const {
        cout << "Roll: " << roll
             << ", Name: " << name
             << ", Marks: " << marks << endl;
    }
	//getters
    int getRoll() const {
        return roll;
    }
};

class StudentManagementSystem {
private:
    vector<Student> students;

public:
    void addStudent() {
        Student s;
        s.input();
        students.push_back(s);
        cout << "Student added successfully.\n";
    }

    void displayAllStudents() const {
        if (students.empty()) {
            cout << "No student records found.\n";
            return;
        }

        cout << "\n--- Student Records ---\n";
        int i=0;
        for (i=0;i<students.size();i++) {
            students[i].display();
        }
    }

    void searchStudentByRoll() const {
        if (students.empty()) {
            cout << "No records to search.\n";
            return;
        }

        int roll;
        cout << "Enter Roll Number to search: ";
        cin >> roll;
		int i=0;
        for (i=0;i<students.size();i++) {
            if (students[i].getRoll() == roll) {
                cout << "Student Found:\n";
                students[i].display();
                return;
            }
        }

        cout << "Student not found.\n";
    }
};

int main() {
    StudentManagementSystem S;
    int choice;

    while (true) {
        cout << "\n---- Student Management System ----\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by Roll Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                S.addStudent();
                break;
            case 2:
                S.displayAllStudents();
                break;
            case 3:
                S.searchStudentByRoll();
                break;
            case 4:
                cout << "Exiting program.\n";
                return 0;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}

