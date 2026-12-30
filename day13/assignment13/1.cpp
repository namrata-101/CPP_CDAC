
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

class Payment {
protected:
    int transactionId;
    double amount;
    string paymentDate;
    string paymentStatus;

public:
    virtual void processPayment() = 0;
    virtual void displayTransactionDetails() = 0;

    virtual ~Payment() {}
};

class CreditCardPayment : public Payment {
private:
    string cardHolderName;
    string cardNumber;
    string cardType;

public:
    void accept() {
        cin >> transactionId >> amount;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(cin, paymentDate);
        getline(cin, cardHolderName);
        getline(cin, cardNumber);
        getline(cin, cardType);
    }

    void processPayment() override {
        paymentStatus = "Successful";
    }

    void displayTransactionDetails() override {
        cout << "Transaction ID: " << transactionId << endl;
        cout << "Amount: " << fixed << setprecision(2) << amount << endl;
        cout << "Payment Date: " << paymentDate << endl;
        cout << "Cardholder Name: " << cardHolderName << endl;
        cout << "Card Number: " << cardNumber << endl;
        cout << "Card Type: " << cardType << endl;
    }
};

class UPIPayment : public Payment {
private:
    string upiId;
    string payerName;
    string upiAppName;

public:
    void accept() {
        cin >> transactionId >> amount;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(cin, paymentDate);
        getline(cin, upiId);
        getline(cin, payerName);
        getline(cin, upiAppName);
    }

    void processPayment() override {
        paymentStatus = "Successful";
    }

    void displayTransactionDetails() override {
        cout << "Transaction ID: " << transactionId << endl;
        cout << "Amount: " << fixed << setprecision(2) << amount << endl;
        cout << "Payment Date: " << paymentDate << endl;
        cout << "UPI ID: " << upiId << endl;
        cout << "Payer Name: " << payerName << endl;
        cout << "UPI App Name: " << upiAppName << endl;
    }
};

class NetBankingPayment : public Payment {
private:
    string accountHolderName;
    string bankName;
    string accountNumber;

public:
    void accept() {
        cin >> transactionId >> amount;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(cin, paymentDate);
        getline(cin, accountHolderName);
        getline(cin, bankName);
        getline(cin, accountNumber);
    }

    void processPayment() override {
        paymentStatus = "Successful";
    }

    void displayTransactionDetails() override {
        cout << "Transaction ID: " << transactionId << endl;
        cout << "Amount: " << fixed << setprecision(2) << amount << endl;
        cout << "Payment Date: " << paymentDate << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Bank Name: " << bankName << endl;
        cout << "Account Number: " << accountNumber << endl;
    }
};

int main() {
    int choice;
    cin >> choice;

    CreditCardPayment c;
    UPIPayment u;
    NetBankingPayment n;

    Payment *payments[3];

    payments[0] = &c;
    payments[1] = &u;
    payments[2] = &n;

    if (choice == 1) {
        c.accept();
    }
    else if (choice == 2) {
        u.accept();
    }
    else if (choice == 3) {
        n.accept();
    }
    else {
        return 0;
    }

    for (int i = 0; i < 3; i++) {
        if (i == choice - 1) {
            payments[i]->processPayment();
            payments[i]->displayTransactionDetails();
        }
    }

    return 0;
}
