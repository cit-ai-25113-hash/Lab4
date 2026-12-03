#include "Employee.h"

// Default constructor
Employee::Employee()
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = 0;
    name = "";
    designation = "";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}

// Parameterized constructor
Employee::Employee(int id, string n, string d,
                   int rate, int hours)
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = id;
    name = n;
    designation = d;
    hourlyPayRate = rate;
    numberOfHoursWorked = hours;
}

// Destructor
Employee::~Employee()
{
}

// Setters
void Employee::setEmployeeId(int id)
{
    EmployeeId = id;
}

void Employee::setName(string n)
{
    name = n;
}

void Employee::setDesignation(string d)
{
    designation = d;
}

void Employee::setHourlyPayRate(int rate)
{
    hourlyPayRate = rate;
}

void Employee::setNumberOfHoursWorked(int hours)
{
    numberOfHoursWorked = hours;
}

// Getters
int Employee::getEmployeeId() const
{
    return EmployeeId;
}

string Employee::getName() const
{
    return name;
}

string Employee::getDesignation() const
{
    return designation;
}

int Employee::getHourlyPayRate() const
{
    return hourlyPayRate;
}

int Employee::getNumberOfHoursWorked() const
{
    return numberOfHoursWorked;
}

// Calculate overtime hours
int Employee::calculateOverTime()
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;

    return 0;
}

// Calculate weekly salary
int Employee::calculateWeeklySalary()
{
    int overtime = calculateOverTime();

    int regularHours = numberOfHoursWorked;

    if (regularHours > WEEKLY_WORKING_HOURS)
        regularHours = WEEKLY_WORKING_HOURS;

    int salary = (regularHours * hourlyPayRate)
               + (overtime * hourlyPayRate * 1.5);

    // Reset hours counter
    numberOfHoursWorked = 0;

    return salary;
}

// Calculate monthly salary
int Employee::calculateMonthlySalary()
{
    return calculateWeeklySalary() * 4;
}
