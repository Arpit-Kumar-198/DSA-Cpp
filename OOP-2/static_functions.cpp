#include<iostream>
using namespace std;

class Math {
public:
    static int add(int a, int b) {
        return a + b;
    }
};

int main() {
    cout << Math::add(10, 20); // 30
}

/*

Definition: A static member function belongs to the class rather than a particular object.

Important rules
A static member function:
- Can directly access static data members.
- Cannot directly access non-static data members.
- Does not have a this pointer.

class Person {
public:
    inline static int count = 10;
    int age = 21;

    static void display() {
        cout << count; // Valid
        // cout << age; // Error
    }
};

*/