#include <iostream>
#include <string>
using namespace std;

class Toy
{
private:
    int toyId;
    string toyName;
    double price;

public:
    Toy(int id, string name, double p)
    {
        toyId = id;
        toyName = name;
        price = p;
    }

    friend double calculateTotalPrice(Toy t1, Toy t2);
};

double calculateTotalPrice(Toy t1, Toy t2)
{
    return t1.price + t2.price;
}

int main()
{
    int id1;
    string name1, name2;
    double price1, price2;

    cin >> id1;
    cin.ignore();

    getline(cin, name1);
    cin >> price1;
    cin.ignore();

    getline(cin, name2);
    cin >> price2;

    Toy t1(id1, name1, price1);
    Toy t2(id1 + 1, name2, price2);

    cout << "Total Price = "
         << calculateTotalPrice(t1, t2) << endl;

    return 0;
}
