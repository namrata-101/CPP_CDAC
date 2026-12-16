#include<iostream>
using namespace std;
void sumpro(int n1, int n2);

void sumpro(int *n1, int *n2, int * sum, int *pro)
{
   *sum=*n1 + *n2;
   *pro=*n1 * *n2;

}

int main()
{ 
int num1 = 50, num2 = 100;
   int sum,pro;
   sumpro(&num1, &num2 ,&sum, & pro);
   cout<<"sum"<<sum<<endl;
   cout<<"pro"<<pro<<endl;
}