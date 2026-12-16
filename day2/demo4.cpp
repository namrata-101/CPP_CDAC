#include<iostream>
using namespace std;

int main()
{
    int num1 = 21;
    int * ptr= &num1;

    cout<<"value at ptr="<<*ptr<<endl;
    *ptr = 29;
    cout<<"num1="<<num1<<endl;
}