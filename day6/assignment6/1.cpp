#include <iostream>
using namespace std;

int calculateArea(int side)
{
    return side*side;
}

int calculateArea(int length, int breadth)
{
    return length*breadth;
}

double calculateArea(double radius)
{
    return 3.14*radius*radius;
}

int main()
{   
    int ch;
   
    cin>>ch;
    
    switch(ch)
    {   
        case 1:
            int side;
            cin>>side;
            cout<<"Area of Square = "<<calculateArea(side)<<endl;
            break;
            
        case 2:
            int length,breadth;
            cin>>length>>breadth;
            cout<<"Area of Rectangle = "<<calculateArea(length,breadth)<<endl;
            break;
             
        case 3:
            double radius;
            cin>>radius;
            cout<<"Area of Circle = "<<calculateArea(radius)<<endl;
            break;
         
        case 4:
            int side1;
            cin>>side1;
            cout<<"Area of Square = "<<calculateArea(side1)<<endl;
            break;
            
        case 5:
            double radius1;
            cin>>radius1;
            cout<<"Area of Circle = "<<calculateArea(radius1)<<endl;
            break;
        
      
             
    }
   
    return 0;
}
