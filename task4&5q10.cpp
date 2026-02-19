#include <iostream>
using namespace std;

class Branch {
public:
    string name;
    string city;
};

class Account {
public:
    string name;
    float balance;
    Branch* b;
    static string bank;
    static float rate;

    void showBalance() const {
        cout << name << " " << balance << endl;
    }

    static void changeRate(float r) {
        rate = r;
    }
};

string Account::bank = "Bank";
float Account::rate = 4.0;
