#include<iostream>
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
            cout << "Inside the Parent class constructor" << endl;
        }
    void display()
        {   
            cout<<"==Base class display()=="<<endl;
            cout<<"Name=>"<<name<<endl;
            cout<<"Age=>"<<age<<endl;
            cout<<"Add=>"<<add<<endl;
        }
     ~Person()
        {
            cout<<"Inside the Parent class Person class Destructor"<<endl;
        }

};

class Employee : public Person
{   
     private:
        int empId;
        string dept;
        double sal;
    public : 
     Employee()
        {
            empId=101;
            dept= "PG-CPAC";
            sal=50000;
            cout<<"Inside the derived class Emplyee constructor"<<endl;
        }
    void display()
        {

            cout<<"==Employee Info=="<<endl;
            cout<<"empId="<<empId<<endl;
            cout<<"dept="<<dept<<endl;
            cout<<"sal="<<sal<<endl;

        }
        ~Employee()
    {
        
        cout<<"Inside the derived class Employee destructor"<<endl;
    }

};

int main()
{
    Person * ptr = new Employee;
    Employee * eptr = static_cast<Employee *>(ptr);
    eptr -> display();
}
