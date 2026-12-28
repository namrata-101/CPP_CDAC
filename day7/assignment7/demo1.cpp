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

            string getName()
            {
                return name; 
            }
            int getAge()
            {
                return age;
            }
            string getAdd()
            {
                return add;
            }
            string getCon()
            {
                return con;
            }
            
            
            void setName(string nm)
            {
                name=nm;
            }
           
            void setAge(int ag)
            {
                age=ag;
            }
            
            void setAdd(string ad)
            {
                add=ad;
            }
            
            void setCon(string cn)
            {
                con=cn;
            }
           void display()
           {
                cout<<"==Person Info=="<<endl;
                cout<<"Name="<<name<<endl;
                cout<<"Age="<<age<<endl;
                cout<<"Address="<<add<<endl;
                cout<<"Contact="<<con<<endl;
           }
            ~Person()
            {
                cout<<"Inside the body of destructor of Person class ...!"<<endl;
            }
};

void abc()
{
    Person p1;
    p1.display();
}

int main()
{
    abc();
   
}