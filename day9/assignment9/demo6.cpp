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
        Point(const Point & p1)
        {
            
            this->x = p1.x;
            this->y = new int(*p1.y);
            cout<<"Inside the copy constructor of Point class"<<endl;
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