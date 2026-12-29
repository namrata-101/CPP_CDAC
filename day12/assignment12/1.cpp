#include <iostream>
using namespace std;

class Employee
{
protected:
    int employeeId;
    string employeeName;

public:
    void accept()
    {
        cin >> employeeId;
        cin >> employeeName;
    }

    virtual double calculateSalary()
    {
        return 0;
    }

    void display()
    {
        cout << employeeId << endl;
        cout << employeeName << endl;
    }
};

class PermanentEmployee : public Employee
{
    double BasicSalary, Allowance, Bonus;

public:
    void accept()
    {
        Employee::accept();

        cin >> BasicSalary;
        cin >> Allowance;
        cin >> Bonus;
    }

    double calculateSalary() override
    {
        return BasicSalary + Allowance + Bonus;
    }
};

class ContractEmployee : public Employee
{
    double HoursWorked, HourlyRate;

public:
    void accept()
    {
        Employee::accept();

        cin >> HoursWorked;
        cin >> HourlyRate;
    }

    double calculateSalary() override
    {
        return HoursWorked * HourlyRate;
    }
};

int main()
{
    int choice;
    cin >> choice;

    if (choice == 1 || choice == 2)
    {
        PermanentEmployee p;
        p.accept();
        cout << p.calculateSalary();
    }
    else if (choice == 3 || choice == 4)
    {
        ContractEmployee c;
        c.accept();
        cout << c.calculateSalary();
    }

    return 0;
}
