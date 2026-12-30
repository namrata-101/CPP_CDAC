#include <iostream>
#include <string>
#include <typeinfo>
using namespace std;

class Employee {
public:
    Employee() {}

    virtual void display() {}

    ~Employee() {}
};

class Manager : public Employee {
public:
    Manager() {}

    void display() override {}
    ~Manager() {}
};

class SalesEmployee : public Employee {
public:
    SalesEmployee() {}

    void display() override {}
    ~SalesEmployee() {}
};

int main() {
    int choice;
    cin >> choice;

    Employee *ptr[5];

    int managerCount = 0;
    int salesCount = 0;

    string type;

    for (int i = 0; i < 5; i++) {
        cin >> type;

        if (type == "Manager") {
            ptr[i] = new Manager();
        }
        else if (type == "SalesEmployee") {
            ptr[i] = new SalesEmployee();
        }
    }

    for (int i = 0; i < 5; i++) {
        if (typeid(*ptr[i]) == typeid(Manager)) {
            managerCount++;
        }
        else if (typeid(*ptr[i]) == typeid(SalesEmployee)) {
            salesCount++;
        }
    }

    cout << "Total Number of Managers = "
         << managerCount << endl;

    cout << "Total Number of Sales Employees = "
         << salesCount << endl;

    for (int i = 0; i < 5; i++) {
        if (typeid(*ptr[i]) == typeid(Manager)) {
            delete static_cast<Manager*>(ptr[i]);
        }
        else {
            delete static_cast<SalesEmployee*>(ptr[i]);
        }
    }

    return 0;
}
