#include<iostream>
using namespace std;

int main()
{
int num1 = 21;
int *ptr = &num1;

cout<<"Address of num1 = "<<&num1<<endl;
cout<<"ptr = "<<ptr<<endl;
cout<<"value at a pointer ptr is = "<<*ptr<<endl;
cout<<"value at a pointer ptr is = "<<* ptr<<endl;

} 