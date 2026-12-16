#include<iostream>
using namespace std;
bool is_valid_date(int d, int m, int y);
int main(void)
{
    int dd,mm, yy;
    do 
    {
        cout<<"Enter DD - MM - YYYY ";
        cin>>dd;
        cin>>mm;
        cin>>yy;
    }while( ! is_valid_date(dd,mm,yy));

    cout<<dd<<"/"<<mm<<"/"<<yy<<endl;
}
bool is_valid_date(int d, int m, int y)
{  
    short int months[]={31,28, 31, 30 , 31, 30, 31, 31, 30, 31, 30,31};
    if( m==2)
    {
        if( y%4==0)
           months[1]=29;
    }
    if(y<0)
        return false;
    if(!(m>=1  && m<=12))
        return false;
   if(!(d>=1  && d<=months[m-1]))
        return false;

    return true;
    
}