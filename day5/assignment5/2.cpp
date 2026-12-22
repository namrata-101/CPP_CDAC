#include <iostream>
using namespace std;


inline float simpleInterest(float p, float r, float t)
{
    return(p*r*t)/100;
}

int main()
{
    float principal, rate, time, simint;
    

    cout<<"Enter Principal Amount=";
    cin>>principal;

    cout<<"Enter Rate of Interest=";
    cin>>rate;

    cout<<"Enter Time (in years)= ";
    cin>>time;


    simint=simpleInterest(principal, rate, time);

    cout<<"Simple Interest="<<simint<<endl;

    return 0;
}
