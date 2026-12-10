
#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamic array of objects
    Student *ptr = new Student[n];

    // Input student details
    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter details of Student "
             << i + 1 << endl;

        ptr[i].getData();
    }

    // Display student details
    cout << "\n--- Student Records ---\n";

    for(int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1;
        ptr[i].display();
    }

    // Free dynamically allocated memory
    delete[] ptr;

    return 0;
}
