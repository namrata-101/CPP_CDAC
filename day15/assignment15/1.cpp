#include <iostream>
using namespace std;

template <class T>
T findMax(T a, T b, T c)
{
    if (a >= b && a >= c)
        return a;
    else if (b >= a && b >= c)
        return b;
    else
        return c;
}

int main()
{
    int choice;
    cin >> choice;

    if (choice == 1 || choice == 2)
    {
        int a, b, c;
        cin >> a >> b >> c;
        cout << findMax(a, b, c);
    }
    else if (choice == 3 || choice == 4)
    {
        float a, b, c;
        cin >> a >> b >> c;
        cout << findMax(a, b, c);
    }
    else if (choice == 5 || choice == 6)
    {
        double a, b, c;
        cin >> a >> b >> c;
        cout << findMax(a, b, c);
    }

    return 0;
}
