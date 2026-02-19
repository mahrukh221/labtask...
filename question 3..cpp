#include <iostream>
using namespace std;

class BankAccount {
public:
    static float interestRate;

    static void changeRate(float newRate) {
        interestRate = newRate;
    }

    void showRate() {
        cout << "Current Interest Rate: " << interestRate << "%" << endl;
    }
};

float BankAccount::interestRate = 3.5;

int main() {
    BankAccount acc1, acc2;
    
    cout << "Initial rates:" << endl;
    acc1.showRate();
    
    BankAccount::changeRate(5.0);
    
    cout << "After update:" << endl;
    acc1.showRate();
    acc2.showRate();
    
    return 0;
}
