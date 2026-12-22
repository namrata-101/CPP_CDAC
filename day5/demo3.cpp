#include<iostream>
using namespace std;

int main()
{
    int num1 = 21;
    int & refNum1 = num1;

    cout<<"num1 is = "<<num1<<endl;
    cout<<"refNum1 is = "<<refNum1<<endl;
    refNum1 = 29;
    cout<<"num1 is = "<<num1<<endl;
}