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
        Point(int x , int y)
        {
         
            this->x = x;
            this->y = y;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        void accept()
        {
            cout<<"Enter the value for x=";
            cin>>this->x;
            cout<<"Enter the value for y=";
            cin>>this->y;
        }
        void display()
        {
            cout<<"x="<<this->x<<endl;
            cout<<"y="<<this->y<<endl;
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
    Point p1(100, 200);
    Point p2(30,40);

    cout<<"p1 obj=>"<<endl;
    p1.display();

    cout<<"p2 obj=>"<<endl;
    p2.display();


}