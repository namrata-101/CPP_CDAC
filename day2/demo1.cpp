#include<iostream>
using namespace std;

int main()
{
    int num1;
    cout<<"Enter the valid int value of num1=";
    while(!(cin>>num1)) 
     {
        cout<<"Invalid input, please re-enter valid int input=>"<<endl;
        cin.clear();
        cin.ignore(2147483647,'\n');
     }
      cout<<"valid value num1="<<num1<<endl;
}