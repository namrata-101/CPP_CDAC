#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount()
    {
        accountNumber = 0;
        accountHolderName = "";
        balance = 0.0;
    }
    
    
    

    void setAccountNumber(int acc)
    {
        accountNumber = acc;
    }

    void setAccountHolderName(string name)
    {
        accountHolderName = name;
    }

    void setBalance(double bal)
    {
        balance = bal;
    }
    
    
    

    int getAccountNumber()
    {
        return accountNumber;
    }

    string getAccountHolderName()
    {
        return accountHolderName;
    }

    double getBalance()
    {
        return balance;
    }
};




int main()
{
    BankAccount b1;
    int ch;
    int acc;
    string name;
    double bal;

    cin >> ch;

    cout << fixed << setprecision(2);

    switch (ch)
    {
        case 1:
            cin >> acc >> name >> bal;

            b1.setAccountNumber(acc);
            b1.setAccountHolderName(name);
            b1.setBalance(bal);

            cout << "Account Number: "<< b1.getAccountNumber() << endl;

            cout << "Holder Name: "<< b1.getAccountHolderName() << endl;

            cout << "Balance: "<< b1.getBalance() << endl;
            break;


        case 2:
            cin >> acc >> name >> bal;

            b1.setAccountNumber(acc);
            b1.setAccountHolderName(name);
            b1.setBalance(bal);

            cout << "Account Number: "<< b1.getAccountNumber() << endl;

            cout << "Holder Name: "<< b1.getAccountHolderName() << endl;

            cout << "Balance: "<< b1.getBalance() << endl;
            break;

        case 3:
            cin >> acc >> name >> bal;

            b1.setAccountNumber(acc);
            b1.setAccountHolderName(name);
            b1.setBalance(bal);

            cout << "Account Number: "<< b1.getAccountNumber() << endl;

            cout << "Holder Name: "<< b1.getAccountHolderName() << endl;

            cout << "Balance: "<< b1.getBalance() << endl;
            break;

        case 4:
            cin >> bal;

            b1.setBalance(bal);

            cout << "Old Balance: "<< b1.getBalance() << endl;

            cin >> bal;

            b1.setBalance(bal);

            cout << "New Balance: "<< b1.getBalance() << endl;
            break;

        case 5:
            cin >> acc;

            b1.setAccountNumber(acc);

            cout << "Account Number: "<< b1.getAccountNumber() << endl;
            break;

        case 6:
            cin >> name;

            b1.setAccountHolderName(name);

            cout << "Holder Name: "<< b1.getAccountHolderName() << endl;
            break;

        case 7:
            cout << "Account Number: "<< b1.getAccountNumber() << endl;

            cout << "Holder Name: "<< b1.getAccountHolderName() << endl;

            cout << "Balance: "<< b1.getBalance() << endl;
            break;
    }

    return 0;
}
