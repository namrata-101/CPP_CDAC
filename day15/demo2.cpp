#include<iostream>
using namespace std;
int main()
{
    int num1 = 21;
    double dvar = static_cast<double>(num1);
    cout << "dvar = " << dvar << endl;

    int num2 = 29000;
    int *ptr = &num2;
    cout << "Value At ptr = " << *ptr << endl;

    char *cptr = (char*)ptr;
    cout << "Value at cptr = " << *cptr << endl;
    


}