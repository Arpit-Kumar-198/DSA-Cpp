#include<iostream>
using namespace std;

class Address {
public:
    string city;
    string state;
    string country;
    int pincode;
};

class Person {
public:
    string name;
    int age;
    Address add;
    // We can also do Address *add = new Address(); now add is a pointer not an object
};

int main()
{
    Person *p = new Person();

    p->name = "Manoj";
    p->age = 25;
    p->add.city = "Noida";  // We are using add.city becoz add is a object not a pointer
    p->add.state = "UP";
    p->add.country = "IND";
    p->add.pincode = 201009;

    cout << p << endl;
    cout << p->name << " " << p->add.city << endl;

    // delete is a C++ keyword used to release dynamically allocated memory.
    
    delete p;

    // cout << p->name << endl;

    // A segmentation fault (segfault) happens when your program tries to access memory that it is not allowed to access.

    return 0;
}