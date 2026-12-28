#include<iostream>
using namespace std;
void sum(int n1, int n2) 
{
    cout<<"sum(int n1, int n2) sum=> "<<n1+n2<<endl;
}
void sum(int n1, int n2, int n3) 
{
     cout<<"sum(int n1, int n2, int n3) sum=> "<<n1+n2+n3<<endl;
}
void sum(float n1,float n2) 
{
     cout<<"sum(float n1,float n2) sum=> "<<n1+n2<<endl;
}

void sum(int n1 , double n2)
{
    cout<<"sum(int n1 , double n2) sum=> "<<n1+n2<<endl;
}

void sum(double n1 , int n2)
{
    cout<<"sum(double n1 , int n2) sum=> "<<n1+n2<<endl;
}
int main()
{
    sum(45.34f, 87.21f); 
}