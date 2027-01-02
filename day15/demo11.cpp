#include<iostream>
using namespace std;

template<class T>
class Point
{
    T x;
    T y;

    public :
        Point ()
        {
            x = 10;
            y = 20;

        }
        Point (T a , T b)
        {
            x = a;
            y = b;

        }
    void display()
    {
        cout << " x is : " << x << endl;
        cout << "y is : " << y << endl;
    }

};

int main()
{
    Point <int> p1 (21,29);
    cout << "obj p1 : " << endl;
    p1.display();
    Point <double>p2(21.45, 29.56);
    cout << "obj p2 : " << endl;
    p2.display();
}