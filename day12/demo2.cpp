#include<iostream>
using namespace std;

class A
{
    public :
        A()
        {
            cout<<"Inside the indirect base class A constructor"<<endl;
        }

        ~A()
        {
            cout<<"Inside the indirect base class A destructor"<<endl;
        }
};

class B : virtual public A 
{

    public :
        B()
        {
            cout<<"Inside the class B constructor"<<endl;
        }

        ~B()
        {
            cout<<"Inside the  class B destructor"<<endl;
        }
};

class C : virtual public A 
{

    public :
        C()
        {
            cout<<"Inside the class C constructor"<<endl;
        }

        ~C()
        {
            cout<<"Inside the  class C destructor"<<endl;
        }
};

class D : public B, public C 
{

    public :
        D()
        {
            cout<<"Inside Indirect derived  class D constructor"<<endl;
        }

        ~D()
        {
            cout<<"Inside the Indirect derived  class D destructor"<<endl;
        }
};


int main()
{
    D d1;

}