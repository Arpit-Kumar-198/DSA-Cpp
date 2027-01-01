#include<iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    Person() {
        name = "Unknown";
        age = 0;
    }

    Person(string n) {
        name = n;
        age = 0;
    }

    Person(string n, int a) {
        name = n;
        age = a;
    }
};

int main(){
    Person p1;
    Person p2("Arpit");
    Person p3("Rahul", 25);
    return 0;
}
/*

Constructor overloading:
Having multiple constructors with different parameter lists in the same class.

*/