#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks[3];
    float total;
    float average;

public:
    void input() {
        cout << "Enter student name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> rollNo;

        cout << "Enter marks in 3 subjects:\n";
        for (int i = 0; i < 3; i++) {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void calculate() {
        total = marks[0] + marks[1] + marks[2];
        average = total / 3;
    }

    void display() const {
        cout << "\nStudent Record" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks[0] << ", " << marks[1] << ", " << marks[2] << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student* students = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter details for student " << i + 1 << endl;
        students[i].input();
        students[i].calculate();
    }

    cout << "\nStudent details:\n";
    for (int i = 0; i < n; i++) {
        students[i].display();
    }

    delete[] students;
    return 0;
}
