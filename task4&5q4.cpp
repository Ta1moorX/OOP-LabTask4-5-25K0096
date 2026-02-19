#include <iostream>
using namespace std;

class Engine {
public:
    int power;
};

class Car {
public:
    string model;
    Engine e;
    void show() {
        cout << model << " " << e.power << endl;
    }
};
