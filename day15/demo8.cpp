#include<iostream>
using namespace std;

int main ()
{
    const int num1 = 21;
    const int * ptr = &num1;
    cout << "Value at ptr " << *ptr << endl;

    int * ptr2 = const_cast<int *>(ptr);
    cout << "Value at ptr2 " << *ptr2 << endl;
    *ptr2 = 30;
    cout << "Value at ptr2 = " << *ptr2 << endl;

}