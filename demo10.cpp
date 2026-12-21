#include<iostream>
using namespace std;

inline void sum(int num1,int num2)
{
    cout<<"Sum Of Num1 and Num2 is="<<num1+num2;

}

int main()
{
    int num1,num2;
     cout<<"Enter the values of num1 and num2="<<endl;
     cin>>num1>>num2;
     cout<<"num1 and num2 are:"<<num1 << num2<<endl;

     sum(num1,num2);
}