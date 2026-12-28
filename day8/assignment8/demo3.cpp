#include<iostream>
using namespace std;
int main()
{
    int * ptr = new int;

    cout<<"value at ptr="<<*ptr<<endl;

    *ptr=10;

    cout<<"value at ptr="<<*ptr<<endl;
    delete ptr; 

    ptr=NULL;

}