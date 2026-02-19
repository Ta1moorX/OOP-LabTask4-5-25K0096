#include <iostream>
using namespace std;

class Book {
public:
    string title;
    float price;
};

int main() {
    Book b[5];
    for(int i=0;i<5;i++) {
        cin >> b[i].title >> b[i].price;
    }
    for(int i=0;i<5;i++) {
        cout << b[i].title << " " << b[i].price << endl;
    }
}
