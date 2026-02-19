#include <iostream>
#include <string>
using namespace std;

class Account {
    string accountHolder;
    double balance;
public:
    static string bankName;
    static float interestRate;

    Account(string name, double bal) : accountHolder(name), balance(bal) {}

    void deposit(double amt) {
        balance += amt;
    }

    void showBalance() const {
        cout << "Holder: " << accountHolder << " | Balance: $" << balance << endl;
    }
};

string Account::bankName = "Global Bank";
float Account::interestRate = 2.5;

int main() {
    Account accs[3] = { Account("User A", 1000), Account("User B", 2000), Account("User C", 3000) };

    accs[0].deposit(500);
    
    for(int i = 0; i < 3; i++) {
        accs[i].showBalance();
    }
    
    cout << "Bank: " << Account::bankName << " | Rate: " << Account::interestRate << "%" << endl;
    return 0;
}
