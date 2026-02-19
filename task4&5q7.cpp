#include <iostream>
using namespace std;

class Account {
public:
    string name;
    float balance;
    static string bank;
    static float rate;

    void deposit(float a) {
        balance += a;
    }

    void showBalance() const {
        cout << name << " " << balance << endl;
    }
};

string Account::bank = "Bank";
float Account::rate = 5.0;

int main() {
    Account a1 = {"A",1000};
    Account a2 = {"B",2000};
    Account a3 = {"C",3000};

    a1.deposit(500);

    a1.showBalance();
    a2.showBalance();
    a3.showBalance();
}
