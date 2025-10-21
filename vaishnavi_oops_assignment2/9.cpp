#include <iostream>
#include <string>
using namespace std;

class Account {
    string holder;
    int accNum;
    float amount;
public:
    Account(string h, int num, float amt) {
        holder = h; accNum = num; amount = amt;
    }
    void deposit(float amt) {
        if (amt > 0) amount += amt;
    }
    void withdraw(float amt) {
        if (amt <= amount) amount -= amt;
        else cout << "Insufficient funds" << endl;
    }
    void show() {
        cout << holder << " " << accNum << " Balance: " << amount << endl;
    }
};

int main() {
    Account a("siri", 2, 6000);
    a.deposit(1500);
    a.withdraw(1000);
    a.show();
    return 0;
}
