#include <iostream>
#include <string>
using namespace std;

class Manager
{
private:
    string name;
    double salary;
    string dept;
    int teamSize;

public:
    Manager(string n, double s, string d, int t)
    {
        name = n;
        salary = s;
        dept = d;
        teamSize = t;
    }

    void showDetails() const
    {
        cout << "Name: " << name
             << " Salary: " <<  salary
             << " Dept: " << dept
             << " Team Size: " << teamSize << endl;
    }

    void display() const
    {
        showDetails();
    }

    void updateSalary(double s)
    {
        salary = s;
    }
};

int main()
{
    int choice;
    cin >> choice;

    string name, dept;
    double salary;
    int teamSize;

    cin >> name >> salary >> dept >> teamSize;

    if (choice == 3 || choice == 5 || choice == 7)
    {
        cout << "Compilation Error";
    }
    else if (choice == 2)
    {
        const Manager m(name, salary, dept, teamSize);
        m.display();
    }
    else if (choice == 6)
    {
        Manager m(name, salary, dept, teamSize);

        double newSalary;
        cin >> newSalary;

        m.updateSalary(newSalary);
        m.display();
    }
    else
    {
        Manager m(name, salary, dept, teamSize);
        m.display();
    }

    return 0;
}
