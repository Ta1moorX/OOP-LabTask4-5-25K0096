#include <iostream>
using namespace std;

class BankAccount {
public:
    static float rate;
    static void changeRate(float r) {
        rate = r;
    }
    void showRate() {
        cout << rate << endl;
    }
};

float BankAccount::rate = 5.0;

int main() {
    BankAccount a,b;
    a.showRate();
    BankAccount::changeRate(8.0);
    b.showRate();
}
