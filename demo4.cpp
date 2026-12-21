#include<iostream>
using namespace std;

namespace ns1
{
    int num1 = 21;
    int num2 = 31;

    void hello()
    {
        cout<<"Hello Guyss"<<endl;
    }
}
namespace ns2
{
    int num1=40;
}


int num1 = 50;
int main()
{
    int num1 = 8;
    cout<<"num1="<<num1<<endl;

    cout<<"namespace ns1 num1="<<ns1::num1<<endl;
    cout<<"namespace ns2 num1="<<ns2::num1<<endl;
    cout<<"namespace ns1 num2="<<ns1::num2<<endl;
     ns1::hello();
}