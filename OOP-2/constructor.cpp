#include<iostream>
using namespace std;
class Bike
{
public:
    int milege = 0;
    int speed = 0;

    /*

    A constructor is a special member function of a class that is automatically called when an object is created. It is mainly used to initialize the data members of an object.

    */

    Bike(){}

    Bike (int milege, int speed)
    {
        this->milege = milege;
        this->speed = speed;
        cout << "Contructor call hua " << endl;
    }
};

int main()
{
    Bike honda;
    Bike tvs(45,100);

    cout << honda.milege << " " << honda.speed << endl;
    cout << tvs.milege << " " << tvs.speed << endl;
    return 0;
}

/*

Types of constructors:

The three commonly taught types are:

1. Default constructor: A constructor that can be called without passing any arguments.

2. Parameterized constructor: A constructor that accepts parameters to initialize an object with values provided during object creation.

3. Copy constructor: A constructor that initializes a new object using an existing object of the same class.


Once you define any constructor, the C++ compiler stops generating the implicit default constructor for you. If you try to instantiate an object with no arguments, the code will fail to compile.

*/
