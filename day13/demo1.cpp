#include<iostream>
using namespace std;


class Shape
{
    
    public:

    virtual void calArea()=0; 

    void hi()
    {
        cout<<"Hi Students"<<endl;
    }

};
class Circle: public Shape
{
    double rad;
    public:
        Circle()
        {
            rad=16.23;
        }

        void calArea()
        {
            cout<<"area of Circle="<<3.142*rad*rad<<endl;
        }
};

class Rectangle: public Shape
{   
    private:
        int len;
        int bre;
    public:
        Rectangle()
        {
            len= 16;
            bre=18;
        }
        void calArea()
        {
            cout<<"Area of rectangle="<<len*bre<<endl;
        }
};


int main()
{
  
    Shape * shptr; 
    Circle c1; 
    shptr = &c1; 
    shptr->calArea();  
     Rectangle r1;
    shptr = &r1; 
    shptr->calArea();
    

}