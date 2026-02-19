#include <iostream>
using namespace std;

class Player {
public:
    string name;
    static int total;
    Player(string n) {
        name = n;
        total++;
    }
    ~Player() {
        total--;
    }
    static void show() {
        cout << total << endl;
    }
};

int Player::total = 0;

int main() {
    {
        Player p1("A");
        Player p2("B");
        Player::show();
    }
    Player::show();
}
