#include<iostream>
using namespace std;

class iCalc
{
    public:
        virtual void add(int, int)=0; 
        virtual void sub(int, int)=0; 
        virtual void mul(int, int)=0; 
        virtual void div(int, int)=0;   
};

class calcImpl: public iCalc
{
    public:
      
       virtual void add(int n1, int n2) 
       {
            cout<<"add="<<n1+n2<<endl;
       }

       
       virtual void sub(int n1, int n2) 
       {             
            cout<<"sub="<<n1-n2<<endl;
       }

       virtual void mul(int n1, int n2) 
       {
            cout<<"mul="<<n1*n2<<endl;
       }

       virtual void div(int n1, int n2) 
       {
            cout<<"div="<<n1/n2<<endl;
       }
};


int main()
{

    iCalc* ic; 
    ic= new calcImpl;

    ic->add(11,22);
    ic->sub(40,15);
}