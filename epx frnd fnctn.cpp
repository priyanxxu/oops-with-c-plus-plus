#include <iostream>
using namespace std;

class Employee {
private:
	double salary;
	double bonus;

public:
	Employee(double employeeSalary, double employeeBonus)
		: salary(employeeSalary), bonus(employeeBonus) {}

	friend double calculateTotal(const Employee& employee);
};

double calculateTotal(const Employee& employee) {
	return employee.salary + employee.bonus;
}

int main() {
	Employee employee(50000, 5000);

	cout << "Total salary: " << calculateTotal(employee) << endl;
	return 0;
}
/////////////////////////////////////////////////////////////////////
