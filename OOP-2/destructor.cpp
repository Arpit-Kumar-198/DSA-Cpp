#include<iostream>
using namespace std;
class Bike
{
public:
    int milege;
    int speed;
    Bike (int milege, int speed) {
        this->milege = milege;
        this->speed = speed;
        cout << "Contructor call hua " << endl;
    }
    ~Bike()                             // Destructor
    {
        cout << this->speed  << " Destructor call hua" << endl;
    }
};

int main()
{
    Bike honda(50,90);
    Bike tvs(45,100);

    if(true)
    {
        Bike bmw(30,120);
        cout << bmw.milege << " " << bmw.speed << endl;
    }

    // when the if statement complete " destructor call hoga " , jese hi ilaka {} khtm destructor call hoga 

    cout << honda.milege << " " << honda.speed << endl;
    cout << tvs.milege << " " << tvs.speed << endl;
    return 0;
}

/*

Destructor

Definition: A destructor is a special member function that is automatically called when an object's lifetime ends. It is mainly used to release resources owned by the object.


Destructor with new and delete:

class Person {
public:
    Person() {
        cout << "Constructor called" << endl;
    }

    ~Person() {
        cout << "Destructor called" << endl;
    }
};

int main() {
    Person* p = new Person();

    delete p;
}


- new Person() allocates memory and calls the constructor.
- delete p calls the destructor and releases the object's memory.

*/