#include<iostream>
using namespace std;

class Point
{
        int x;
        int  y;  
    public:
        Point()
        {
            x=10;
            y= 20;
        }
        Point(int a , int b)
        {
            x=a;
            y=b;
        } 
        void accept()
        {
            cout<<"Enter x=";
            cin>>x;
            cout<<"Enter y=";
            cin>>y;
        }
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;

        }
        friend istream& operator>>(istream&, Point&);
        friend ostream& operator<<(ostream & os, Point&p1);
};

istream& operator>>(istream &is, Point & p1 )
{
    is>>p1.x>>p1.y;
    return is;
}

ostream& operator<<(ostream & os, Point& p1)
{
    os<<"("<<p1.x<<","<<p1.y<<")"<<endl;
    return os;
}


int main()
{
    Point p1;
    cout<<"Enter the value of x and y=>";
    cin>>p1;
    cout<<p1;
}