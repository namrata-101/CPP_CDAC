#include<iostream>
using namespace std;

template<typename T>
T sum ( T num1, T num2)
{
    return num1 + num2;

}

int main()
{
    int res1;
    res1 = sum <int> (21, 29);
    cout << "Result in integer value " << res1 << endl;

    double res2;
    res2 = sum <double> (21.29, 29.21);
    cout << "Result in double value " << res2 << endl;

    float res3;
    res3 = sum <float> (12.1, 13.7);
    cout << "Result in float value " << res3 << endl;

}