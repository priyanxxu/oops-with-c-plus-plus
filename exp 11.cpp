#include <iostream>
using namespace std;

class Calculator
{
public:
    // Addition of two integers
    int add(int a, int b)
    {
        return a + b;
    }

    // Addition of two float numbers
    float add(float a, float b)
    {
        return a + b;
    }

    // Addition of three integers
    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    // Addition of two double numbers
    double add(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    Calculator obj;

    cout << "Addition of integers: "
         << obj.add(10, 20) << endl;

    cout << "Addition of floats: "
         << obj.add(2.5f, 3.5f) << endl;

    cout << "Addition of three integers: "
         << obj.add(10, 20, 30) << endl;

    cout << "Addition of doubles: "
         << obj.add(5.5, 4.5) << endl;

    return 0;
}