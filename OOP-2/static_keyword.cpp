#include<iostream>
using namespace std;

class Person {
public:
    inline static int count = 0;

    Person() {
        count++;
    }

    ~Person() {
        count--;
    }
};

int main() {
    Person p1, p2, p3;

    cout << Person::count; // 3
}
/*

Definition: static means that a member belongs to the class itself, rather than to each individual object.

In OOP, we mainly use static with:
1. Data members (static variables)
2. Member functions (static functions)

1. Static data member
Normally, every object has its own copy of a non-static variable. But a static variable has only one shared copy for the entire class.


class Person {
public:
    static int count;
};

int Person::count = 0;

int main() {
    Person p1, p2;

    p1.count = 10;

    cout << p1.count << endl; // 10
    cout << p2.count << endl; // 10

    Person::count = 20;
    cout << Person::count; // 20
}

- static int count; declares the member inside the class.
- int Person::count = 0; defines it outside the class and initializes it.

Since C++17, you can also write this directly inside the class:
inline static int count = 0;

*/
