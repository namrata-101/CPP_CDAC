#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    string licensePlateNo;
    string carName;
    string brand;
    double price;

public:
    void accept()
    {
        cin >> licensePlateNo;
        cin >> carName;
        cin >> brand;
        cin >> price;
    }

    void display()
    {
        cout << carName;
    }
};

class InsurancePolicy
{
private:
    int policyNumber;
    string insuranceCompany;
    double premiumAmount;
    int validity;

public:
    void accept()
    {
        cin >> policyNumber;
        cin.ignore();

        getline(cin, insuranceCompany);

        cin >> premiumAmount;
        cin >> validity;
    }

    void display()
    {
        cout << policyNumber;
    }

    void displayCarDetails(Car &c)
    {
        c.display();
        cout << " associated with Policy ";
        display();
    }
};

int main()
{
    int n;
    cin >> n;

    Car c;
    InsurancePolicy p;

    c.accept();
    p.accept();

    p.displayCarDetails(c);

    return 0;
}