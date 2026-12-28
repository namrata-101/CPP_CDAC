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

        Point(int n1, int n2)
        {
            x=n1;
            y=n2;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        Point(const Point & p1)
        {   
            
            this->x= p1.x; 
            this->y=p1.y;    
            cout<<"Inside the copy constructor"<<endl;
        }


        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
        }
        

};


int main()
{
    Point p1(50,80); 
    Point p2=p1; 

    cout<<"Obj p1=>"<<endl;
    p1.display();

    cout<<"Obj p2=>"<<endl;
    p2.display();
    
}