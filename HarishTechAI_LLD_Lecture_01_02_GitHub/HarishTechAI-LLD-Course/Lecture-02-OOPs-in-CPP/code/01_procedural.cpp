#include <iostream>
using namespace std;

int balance = 1000;

void deposit(int amount) {
    balance += amount;
}

void withdraw(int amount) {
    balance -= amount;
}

int main() {
    deposit(500);

    cout << "Balance: " << balance << endl;

    balance = -50000;

    cout << "Balance: " << balance << endl;

    return 0;
}
