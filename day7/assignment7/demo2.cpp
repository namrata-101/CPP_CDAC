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

};

int main()
{
    Point p1; 
    cout<<"p1 x="<<p1.getX()<<endl;
    cout<<"p1 y="<<p1.getY()<<endl;
    
    cout<<"==After modification state of obj p1=="<<endl;
    p1.setX(100);
    p1.setY(200);

    cout<<"p1 x="<<p1.getX()<<endl;
    cout<<"p1 y="<<p1.getY()<<endl;
}