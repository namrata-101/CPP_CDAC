#include<iostream>
using namespace std;
int sumpro(int n1, int n2);

int sumpro(int n1, int n2)
{
  int sum=n1+n2;
  int pro=n1*n2;

  return sum,pro;
}

int main()
{
    int res=sumpro(30,20);
    cout<<"res is="<<res<<endl;
}