#include <iostream>
using namespace std;

class Car {
private:
    int speed;
public:
    void setSpeed(int s) {
        speed = s;
    }
    void showSpeed() const {
        cout << speed << endl;
    }
};
