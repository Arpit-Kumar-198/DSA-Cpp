#include<iostream>
using namespace std;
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
    cout << Person::count << endl; // 20
}