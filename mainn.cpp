#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    int age;
    string course;

public:
    Student(int id, string name, int age, string course) {
        this->id = id;
        this->name = name;
        this->age = age;
        this->course = course;
    }

    int getId() { return id; }
    string getName() { return name; }
    int getAge() { return age; }
    string getCourse() { return course; }

    void display() {
        cout << "ID: " << id << ", Name: " << name
             << ", Age: " << age << ", Course: " << course << endl;
    }
};

class StudentManagementSystem {
private:
    vector<Student> students;

public:
    void addStudent(int id, string name, int age, string course) {
        students.push_back(Student(id, name, age, course));
        cout << "Student added successfully!\n";
    }

    void displayStudents() {
        if (students.empty()) {
            cout << "No students found.\n";
            return;
        }
        for (auto &s : students) {
            s.display();
        }
    }

    void searchStudent(int id) {
        for (auto &s : students) {
            if (s.getId() == id) {
                cout << "Student found:\n";
                s.display();
                return;
            }
        }
        cout << "Student with ID " << id << " not found.\n";
    }

    void deleteStudent(int id) {
        for (auto it = students.begin(); it != students.end(); ++it) {
            if (it->getId() == id) {
                students.erase(it);
                cout << "Student deleted successfully!\n";
                return;
            }
        }
        cout << "Student with ID " << id << " not found.\n";
    }
};

int main() {
    StudentManagementSystem sms;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, age;
            string name, course;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Course: ";
            cin.ignore();
            getline(cin, course);
            sms.addStudent(id, name, age, course);
        } else if (choice == 2) {
            sms.displayStudents();
        } else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;
            sms.searchStudent(id);
        } else if (choice == 4) {
            int id;
            cout << "Enter ID to delete: ";
            cin >> id;
            sms.deleteStudent(id);
        } else if (choice == 5) {
            cout << "Exiting program...\n";
        } else {
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
