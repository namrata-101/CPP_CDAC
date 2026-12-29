#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

protected:
    double interestRate;

    double getBalance()
    {
        return balance;
    }

public:
    void accept()
    {
        string accountType;

        cin >> accountType;
        cin >> accountNumber;
        cin >> accountHolderName;
        cin >> balance;
    }

    virtual double calculateInterest()
    {
        return 0;
    }
};

class SavingsAccount : public BankAccount
{
public:
    double calculateInterest() override
    {
        interestRate = 4;
        return getBalance() * interestRate / 100;
    }
};

class CurrentAccount : public BankAccount
{
public:
    double calculateInterest() override
    {
        interestRate = 0;
        return getBalance() * interestRate / 100;
    }
};

class FixedDepositAccount : public BankAccount
{
public:
    double calculateInterest() override
    {
        interestRate = 7;
        return getBalance() * interestRate / 100;
    }
};

int main()
{
    int choice;
    cin >> choice;

    BankAccount *ptr;

    SavingsAccount s;
    CurrentAccount c;
    FixedDepositAccount f;

    if (choice == 1 || choice == 2)
    {
        ptr = &s;
    }
    else if (choice == 3)
    {
        ptr = &c;
    }
    else if (choice == 4)
    {
        ptr = &f;
    }
    else
    {
        return 0;
    }

    ptr->accept();

    cout << "Interest: " << ptr->calculateInterest();

    return 0;
}
