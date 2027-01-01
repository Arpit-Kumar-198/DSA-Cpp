#include <iostream>
using namespace std;

class Father {
public:
    void car() {
        cout << "Father has a car" << endl;
    }
};

class Mother {
public:
    void house() {
        cout << "Mother has a house" << endl;
    }
};

class Child : public Father, public Mother {
};

int main() {
    Child c;

    c.car();
    c.house();

    return 0;
}