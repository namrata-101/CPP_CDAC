#include<iostream>
using namespace std;


int num1=21;

int main()
{
    int num1=31;
    cout<<"local variable num1 is="<<num1<<endl; 
     
    cout<<"global variable num1 is="<<::num1<<endl; 
}
