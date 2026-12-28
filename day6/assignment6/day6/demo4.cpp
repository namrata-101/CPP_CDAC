#include<iostream>
using namespace std;
class Person
{
    private:
          string name;
          int age;
          string add;
          string con;
    public:
            Person()
            {
               
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the Parameterless constructor of Person class"<<endl;
            }
            Person(string nm, int ag, string ad, string c)
            {
                name=nm;
                age=ag;
                add=ad;
                con=c;
                cout<<"Inside the parameterized constructor of Person class"<<endl;
            }
           void talk()
           {
                cout<<"Person is talking"<<endl;
           }
           void walk()
           {
                cout<<"Person is Walking"<<endl;
           }
           void accept()
           {
                cout<<"Enter name=";
                cin>>name;
                cout<<"Enter age=";
                cin>>age;
                cout<<"Enter address=";
                cin>>add;
                cout<<"Enter Contact=";
                cin>>con;
           }
           void display()
           {
                cout<<"==Person Info=="<<endl;
                cout<<"Name="<<name<<endl;
                cout<<"Age="<<age<<endl;
                cout<<"Address="<<add<<endl;
                cout<<"Contact="<<con<<endl;
           }
};

int main()
{
    
    Person p1; 
    Person p2("Ramesh", 25, "Mumbai", "678910");
    p1.display();
    p2.display();

}