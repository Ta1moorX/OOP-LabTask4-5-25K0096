#include <iostream>
using namespace std;

class Project {
public:
    string title;
    int duration;
};

class Employee {
public:
    string name;
    float salary;
    Project* p;
    static float tax;

    float calculateNetSalary() const {
        return salary - (salary * tax / 100);
    }

    static void changeTax(float t) {
        tax = t;
    }
};

float Employee::tax = 10.0;
