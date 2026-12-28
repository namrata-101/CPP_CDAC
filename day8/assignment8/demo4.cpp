#include<iostream>
using namespace std;

class Point
{
    private:
        int x; 
        int y; 
    public:
        Point()
        {
            x=10;
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        void accept()
        {
            cout<<"Enter the value for x=";
            cin>>x;
            cout<<"Enter the value for y=";
            cin>>y;
        }
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
        }
        int getX()
        {
            return x;
        }

        int getY()
        {
            return y;
        }

        void setX(int a)
        {
            x= a;
        }

        void setY(int a) 
        {
            y= a;
        }

        ~Point()
        {
            cout<<"Inside the Point class Destructor"<<endl;
        }
};

int main()
{
    Point * ptr= new Point;
    
    ptr->display();
    delete ptr;

}