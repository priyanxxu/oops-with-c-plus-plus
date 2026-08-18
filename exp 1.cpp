#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    float salary;

public:
    void input() {
        cout << "Enter employee name: ";
        cin >> name;
        cout << "Enter employee ID: ";
        cin >> id;
        cout << "Enter salary: ";
        cin >> salary;
    }

    void display() const {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee emp[2];

    cout << "Enter details for 2 employees:\n";
    for (int i = 0; i < 2; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        emp[i].input();
    }

    cout << "\nEmployee details:\n";
    for (int i = 0; i < 2; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        emp[i].display();
    }

    return 0;
}