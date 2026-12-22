#include<iostream>
using namespace std;

namespace ns1
{
    int num1=31;
    int num2=51;

     void hello()
    {
        cout<<"Hello Guyss"<<endl;
    }

}

namespace ns2
{
    int num1=41;
    int num2=61;

    namespace  nesns
    {
        int num3=71;
    }
}


int num1=21;
int main()
{
    int num1=21;
    cout<<"num1 is="<<num1<<endl;

    cout<<"namespace ns1 num1="<<ns1::num1<<endl;
    cout<<"namespace ns2 num1="<<ns2::num1<<endl;
    cout<<"namespace ns1 num2="<<ns1::num2<<endl;
    ns1::hello();
    cout<<"nested namespace nesns num1="<<ns2::nesns::num3<<endl;

}
