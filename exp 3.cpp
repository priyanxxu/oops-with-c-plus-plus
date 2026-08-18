#include <iostream>
using namespace std;

void callByValue(int x) {
    x = x + 10;
    cout << "Inside callByValue: x = " << x << endl;
}

void callByReference(int &x) {
    x = x + 10;
    cout << "Inside callByReference: x = " << x << endl;
}

void callByAddress(int *x) {
    *x = *x + 10;
    cout << "Inside callByAddress: x = " << *x << endl;
}

int main() {
    int a = 20;

    cout << "Initial value of a: " << a << endl;

    callByValue(a);
    cout << "After callByValue: a = " << a << endl;

    callByReference(a);
    cout << "After callByReference: a = " << a << endl;

    callByAddress(&a);
    cout << "After callByAddress: a = " << a << endl;

    return 0;
}
