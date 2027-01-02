#include <iostream>
using namespace std;
class Person
{
    protected :
        string name;
        int age;
        string add;
    public : 
        Person()
        {
            name = "Ram";
            age = 20;
            add = "Mumbai";
            cout << "Inside the parent class person class constructor" << endl;
        }
    void display()
    {
        cout << "Base class display" << endl;
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "Add : " << add << endl;
    }
    ~Person()
    {
        cout << "Inside the parent class Person class constructor" << endl;
    }
};

class Employee : public Person
{
    private :
        int empId;
        string dept;
        double sal;
    public : 
        Employee()
        {
            empId = 101;
            dept = "production";
            sal = 100000;
            cout << "Inside the derived class employee constructor" << endl;
            
        }
    void dispaly()
    {
        cout << "Employee Information" << endl;
        cout << "empId" << endl;
        cout << "dept " << endl;
        cout << "sal " << endl;
    }
    ~Employee()
    {
        cout << "Inside the derived class Employee Destructor" << endl;

    }
};
int main()
{
    Person * p = new Person;
    Employee * eptr = static_cast<Employee*>(p);
}