#include <iostream>
using namespace std;

class Payment {
public:
    virtual bool pay(int amount) = 0;

    virtual ~Payment() = default;
};

class UPIPayment : public Payment {
public:
    bool pay(int amount) override {
        if (amount <= 0) {
            return false;
        }

        cout << "UPI payment: Rs. "
             << amount << endl;

        return true;
    }
};

class CreditCardPayment : public Payment {
public:
    bool pay(int amount) override {
        if (amount <= 0) {
            return false;
        }

        cout << "Credit Card payment: Rs. "
             << amount << endl;

        return true;
    }
};

class WalletPayment : public Payment {
private:
    int balance = 10000;

public:
    bool pay(int amount) override {
        if (amount <= 0) {
            cout << "Invalid amount" << endl;
            return false;
        }

        if (amount > balance) {
            cout << "Insufficient wallet balance"
                 << endl;
            return false;
        }

        balance -= amount;

        cout << "Wallet payment: Rs. "
             << amount << endl;

        cout << "Remaining balance: Rs. "
             << balance << endl;

        return true;
    }

    int getBalance() const {
        return balance;
    }
};

class Checkout {
public:
    void processPayment(Payment& payment,
                        int amount) {
        if (amount <= 0) {
            cout << "Invalid payment amount"
                 << endl;
            return;
        }

        if (payment.pay(amount)) {
            cout << "Payment successful" << endl;
        } else {
            cout << "Payment failed" << endl;
        }
    }
};

int main() {
    UPIPayment upi;
    CreditCardPayment card;
    WalletPayment wallet;

    Checkout checkout;

    checkout.processPayment(upi, 500);

    cout << endl;

    checkout.processPayment(card, 1000);

    cout << endl;

    checkout.processPayment(wallet, 800);

    cout << endl;

    checkout.processPayment(wallet, 5000);

    cout << endl;

    cout << "Final wallet balance: Rs. "
         << wallet.getBalance() << endl;

    return 0;
}
