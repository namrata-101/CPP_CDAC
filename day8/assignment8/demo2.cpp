#include<iostream>
using namespace std;

class Date
{
    int dd;
    int mm;
    int yy;
    public:
        Date()
        {
            dd=22;
            mm=12;
            yy=2000;
            cout<<"Inside the Dependecy class Date constructor"<<endl;
        }

        void display()
        {
            cout<<" date="<<dd<<"/"<<mm<<"/"<<yy<<endl;
        }
        ~Date()
        {
            cout<<"Inside the Dependecy class Date destructor"<<endl;
        }
};


class Person
{
    private:
        string name;
        string add;
        Date dob; 
    public:
        Person()
        {
            name="Om";
            add="Pune";
            cout<<"Inside the Dependent class Person constructor"<<endl;
        }

        void print()
        {
            cout<<"Person name="<<name<<endl;
            cout<<"Person address ="<<add<<endl;
            cout<<"Birth ";
            dob.display();
        }
        ~Person()
        {
            cout<<"Inside the Dependent class Person destructor"<<endl;
        }
};


int main()
{
    Person p1; 
    p1.print();
} 
