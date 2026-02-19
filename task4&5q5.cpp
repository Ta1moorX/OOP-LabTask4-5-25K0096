#include <iostream>
using namespace std;

class Department {
public:
    string name;
    string code;
};

class Student {
public:
    string name;
    int age;
    Department d;
    void show() {
        cout << name << " " << age << " " << d.name << " " << d.code << endl;
    }
};

int main() {
    Student s[3];
    for(int i=0;i<3;i++) {
        cin >> s[i].name >> s[i].age >> s[i].d.name >> s[i].d.code;
    }
    for(int i=0;i<3;i++) {
        s[i].show();
    }
}
