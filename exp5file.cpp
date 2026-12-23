#include <iostream>
using namespace std;

class Bank {
private:
    int acc_no;

public:
    string name;
    int balance;

    void deposit(int bal) {
        balance += bal;
        cout << "Balance = " << balance << " has been credited to your account";
    }

    void withdrawal(int bal) {
        if (balance < bal) {
            cout << "Insufficient balance";
        }
        else {
            balance -= bal;
            cout << "Balance remaining is " << balance;
        }
    }
};

int main() {
    Bank b;

    b.name = "Parth";
    b.balance = 1000;

    b.deposit(500);
    b.withdrawal(750);

    return 0;
}