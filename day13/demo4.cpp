#include<iostream>
using namespace std;

int main()
{
   
    double num1;
   
    const type_info & type = typeid(num1);
    string typeName= type.name();
    cout<<"the data type of num1="<<typeName<<endl;
}