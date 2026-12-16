#include<iostream>
using namespace std;
int sum(int num1,int num2);

int sum(int num1,int num2)
{
    int res=num1+num2;
    return res;
}

int main()
{
    int num1,num2;
    cout<<"Enter the values of two numbers";
    cin>>num1>>num2;
    
    int res=sum(num1,num2);
    cout<<"sum of two numbers"<<res<<endl;
}