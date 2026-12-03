#include <iostream>
#include "Employee.h"
using namespace std;

int main()
{
    Employee e1(1, "Ali", "Manager", 100, 52);

    cout << "Employee ID: "
         << e1.getEmployeeId() << endl;

    cout << "Name: "
         << e1.getName() << endl;

    cout << "Designation: "
         << e1.getDesignation() << endl;

    cout << "Hourly Rate: "
         << e1.getHourlyPayRate() << endl;

    cout << "Overtime Hours: "
         << e1.calculateOverTime() << endl;

    cout << "Weekly Salary: "
         << e1.calculateWeeklySalary() << endl;

    cout << "-------------------" << endl;

    Employee e2(2, "Sara", "Programmer", 150, 45);

    cout << "Employee Name: "
         << e2.getName() << endl;

    cout << "Overtime Hours: "
         << e2.calculateOverTime() << endl;

    cout << "Weekly Salary: "
         << e2.calculateWeeklySalary() << endl;

    return 0;
}
