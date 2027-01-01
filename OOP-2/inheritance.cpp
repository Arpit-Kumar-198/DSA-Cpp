// Inheritance
#include<iostream>
using namespace std;
class Gadi                  // Base class, parent class
{
public:
    int milege;
    int speed;
    string company;
    Gadi()
    {
        cout << "Gadi ka constructor" << endl;
    }
    ~Gadi() {
        cout << "Gadi ka destructor" << endl;
    }
};

class bike : public Gadi  // bike inherit gadi kyuki bike k pas gadi ki property to hogi hi
{                         // child class, derived class
public:
    int hp;
    bike()
    {
        cout << "Bike ka constructor" << endl;
    }
    ~bike()
    {
        cout << "Bike ka destructor" << endl;
    }
};

class car : public Gadi   // car inherit gadi kyuki car k pas gadi ki property to hogi hi
{
public:
    int seats;
    car()
    {
        cout << "Car ka constructor" << endl;
    }
    ~car()
    {
        cout << "Car ka destructor" << endl;
    }
};

int main()
{
    bike honda;

    honda.milege =  40;
    honda.speed = 100;
    honda.company = "Honda";
    honda.hp = 25;

    car maruti;
    maruti.milege = 25;
    maruti.speed  = 120;
    maruti.company = "Maruti";
    maruti.seats = 4;

    return 0;
}