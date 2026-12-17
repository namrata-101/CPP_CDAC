#include<iostream>
#include<cstring>
int myStrLen(char * s1)
{
    int count = 0;
    for(int i = 0; s1[i]!='\0';i++);
    {
        count++;
    }
    return count;
}

int main()
{
    char str[]={'a','b','c','d','\0'};
    cout<<"string is:"<<str<<endl;

    int res= strlen(str);
    cout<<"len of the string str="<<res<<endl;

    cout<<"size of str="<<sizeof(str)<<endl

    char str1[10];
strcpy(str1,str);
cout<<"copy of origninal string is:"<<str1<<endl;
}