#include <iostream>
using namespace std;

class Weapon {
public:
    string name;
    int damage;
};

class Player {
public:
    string name;
    int health;
    Weapon w;
    static int count;

    Player() {
        count++;
    }

    ~Player() {
        count--;
    }

    void showStatus() const {
        cout << name << " " << health << " " << w.name << " " << w.damage << endl;
    }
};

int Player::count = 0;
