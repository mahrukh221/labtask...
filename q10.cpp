#include <iostream>
#include <string>
using namespace std;

class Branch {
public:
    string branchName;
    string city;
    Branch(string b, string c) : branchName(b), city(c) {}
};

class Account {
    string accountHolder;
    float balance;
    Branch* branchRef; 
public:
    static string bankName;
    static float interestRate;

    Account(string name, float bal, Branch* br) : accountHolder(name), balance(bal), branchRef(br) {}

    static void updateRate(float r) { interestRate = r; }

    void showBalance() const {
        cout << "Holder: " << accountHolder << " Branch: " << branchRef->branchName 
             << " Balance: " << balance << endl;
    }
};

string Account::bankName = "National Bank";
float Account::interestRate = 4.0;

int main() {
    Branch b1("Downtown", "New York");
    Account* clients[2];
    clients[0] = new Account("Mark", 1500, &b1);
    clients[1] = new Account("Elena", 2500, &b1);

    Account::updateRate(4.5);
    for(int i = 0; i < 2; i++) clients[i]->showBalance();

    delete clients[0];
    delete clients[1];
    return 0;
}
