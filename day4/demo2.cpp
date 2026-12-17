#include<iostream>
#include<cstring>
using namespace std;

void myStrLwr(char * s1)
{
    for(int i = 0;  s1[i]!= '\0'; i++)
    {
        if(s1[i]>=65  && s1[i]<=90)
            s1[i] = s1[i] + 32;    
    }
}

int main()
{
    char str[10] = {'a','b','c','d','\0'};
    cout<<"string is"<<str<<endl;

    myStrLwr(str);
    cout<<"after the conversion into lower case:"<<str<<endl;

    char str1[]={'A','b','C','d','\0'};
    cout<<"str1 = "<<str1<<endl;

    myStrLwr(str1);
    cout<<"After conversion into the lower case == "<<endl;
    cout<<"str1 = "<<str1<<endl;
}