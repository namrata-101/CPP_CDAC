#include<iostream>
using namespace std;
class Point
{
        int x; 
        int * y; 
    public:
        Point()
        {
            x=10;
            y= new int(20);
        }
        Point(int a , int b)
        {
            x=a;
            y= new int(b);
        }

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<*y<<endl;
        }

        void setY(int a)
        {
            *y= a; 
        }
};


int main()
{
    Point p1(10,20); 
    Point p2= p1;
    cout<<"obj p1"<<endl;
    p1.display();
    cout<<"obj p2"<<endl;
    p2.display();
    p2.setY(40);

    cout<<"==After Modification=="<<endl;
    cout<<"obj p1"<<endl;
    p1.display();
    cout<<"obj p2"<<endl;
    p2.display();
    p2.setY(40);

}