
#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;

class Product {
private:
    int productId;
    string productName;
    double price;
    int quantity;

public:
    Product(int id, string name, double p, int q) {
        productId = id;
        productName = name;
        price = p;
        quantity = q;
    }

    double calculateTotalPrice() {
        return price * quantity;
    }

    void updateQuantity(int q) {
        quantity = q;
    }
};

void printTotal(double total) {
    if (fabs(total - round(total)) < 0.000001) {
        cout << fixed << setprecision(0) << total;
    } else {
        cout << fixed << setprecision(2) << total;
    }
}

int main() {
    int id, code, quantity, newQuantity;
    string name;
    double price;

    cin >> id >> code;
    cin.ignore();

    getline(cin, name);

    cin >> price >> quantity >> newQuantity;

    Product *ptr = new Product(id, name, price, quantity);

    cout << "Initial Total = ";
    printTotal(ptr->calculateTotalPrice());
    cout << endl;

    ptr->updateQuantity(newQuantity);

    cout << "Updated Total = ";
    printTotal(ptr->calculateTotalPrice());
    cout << endl;

    delete ptr;
    ptr = nullptr;

    return 0;
}
