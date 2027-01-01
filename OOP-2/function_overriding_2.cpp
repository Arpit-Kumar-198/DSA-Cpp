#include <iostream>
using namespace std;

class Animal {
public:
    int age;
    int weight;

    virtual void sound() {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    int legs;

    void sound() override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* ptr;

    Animal a;
    cout << sizeof(a) << endl;
    Dog d;
    cout << sizeof(d) << endl;

    ptr = &a;
    ptr->sound();

    ptr = &d;
    ptr->sound();

    return 0;
}
/*

virtual pointer : vptr genrally takes 8 bytes 
virtual table : a table maintained by class to keep record of virtual functions using vptr

*/