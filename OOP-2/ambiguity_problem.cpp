#include <iostream>
using namespace std;

class Father {
public:
    void show() {
        cout << "Father" << endl;
    }
};

class Mother {
public:
    void show() {
        cout << "Mother" << endl;
    }
};

class Child : public Father, public Mother {
};

int main() {
    Child c;

    // c.show();
    // error: request for member ‘show’ is ambiguous

    c.Father::show();
    c.Mother::show();

    return 0;
}