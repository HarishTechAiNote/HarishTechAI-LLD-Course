#include <iostream>
using namespace std;

class BankAccount {
private:
    int balance = 1000;

public:
    void deposit(int amount) {
        if (amount > 0) {
            balance += amount;
        } else {
            cout << "Invalid deposit" << endl;
        }
    }

    void withdraw(int amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
        } else {
            cout << "Invalid withdrawal" << endl;
        }
    }

    int getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account;

    account.deposit(500);

    cout << "Balance: "
         << account.getBalance() << endl;

    account.withdraw(5000);
    account.deposit(-100);

    cout << "Final balance: "
         << account.getBalance() << endl;

    return 0;
}
