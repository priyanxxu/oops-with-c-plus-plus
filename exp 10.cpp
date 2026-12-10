
#include <iostream>
#include <memory>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
        cout << "Constructor Called" << endl;
    }

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }

    ~Student()
    {
        cout << "Destructor Called" << endl;
    }
};

int main()
{
    // Using unique_ptr
    unique_ptr<Student> ptr1 =
        make_unique<Student>(101, "Priyanshu");

    cout << "\nUsing unique_ptr:" << endl;
    ptr1->display();

    // Using shared_ptr
    shared_ptr<Student> ptr2 =
        make_shared<Student>(102, "Rahul");

    // Sharing ownership
    shared_ptr<Student> ptr3 = ptr2;

    cout << "\nUsing shared_ptr:" << endl;
    ptr2->display();

    cout << "Reference Count: "
         << ptr2.use_count() << endl;

    return 0;
}
