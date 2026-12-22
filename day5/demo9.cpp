#include<iostream>  
using namespace std;

 void sum(int num1, int num2,int num3=0, int num4=0)
{
    cout<<"sum of the numbers is="<<num1+num2+num3+num4<<endl;
}
               
int main()
{
    sum(1,2);
    sum(1,2,3);
    sum(1,2,3,4);

}