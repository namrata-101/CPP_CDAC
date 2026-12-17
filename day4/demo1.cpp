#include<iostream>
#include<cstring>
using namespace std;
int myStrLen(char * s1)
{
     int cnt=0;
      for(int i=0; s1[i]!='\0';i++)
      {
        cnt++;
      }
      return cnt;
}

int main()
{
    char str[]={'a', 'b','c','d','\0'}; 
    cout<<"size of str="<<sizeof(str)<<endl;
     int res= strlen(str);

     char str1[10];
    cout<<"len of string str="<<res<<endl;
    strcpy(str1, str);

    cout<<"str1="<<str1<<endl;
    res=myStrLen(str);
    cout<<"len of str using myStrLen="<<res<<endl;

}