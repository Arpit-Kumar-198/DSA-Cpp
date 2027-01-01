#include<iostream>
using namespace std;
class abstract              // this is my abstract class
{
public:
    int abstract_ka_var;     
    virtual void fuelMethod() = 0; // pure virtual function

    // A pure virtual function is a virtual function that has no required implementation in the base class and is declared using = 0;
};

// agar class me atleast 1 pure virtual fun hua to class abstarct class ban jayegi 
// abstract class ka koi object nhi banta hai
// dusri classes bs abstract class ko inherit krti hai 
// abstract class me ham ve fun likhte hai ya ve variables define krte hai jo sbhi classes me hona mandatory hai

class Gadi : public abstract
{
public:
    int gadi_ka_milege;
    int gadi_ki_speed;
    void fuelMethod() override {
        cout << "Gadi ka fuel method" << endl;
    }
};
int main()
{
    // abstract a;      this will give me error
    Gadi bike;
    bike.gadi_ka_milege = 40;
    bike.gadi_ki_speed = 120;
    bike.abstract_ka_var = 10;

    cout << bike.gadi_ka_milege << endl;
    cout << bike.gadi_ki_speed << endl;

    cout << bike.abstract_ka_var << endl;

    bike.fuelMethod();
    
    return 0;
}

/*


What if the child doesn't implement the pure virtual function?

class Animal {
public:
    virtual void sound() = 0;
};

class Dog : public Animal {
};


Now Dog is also an abstract class because it hasn't implemented sound().
Therefore: Dog d; // Error

------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

class Animal {
public:
    virtual void sound() = 0;
    virtual void eat() = 0;
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks";
    }
};

Here, Animal has two pure virtual functions:
- sound()
- eat()
But Dog implements only sound().

So Dog is also an abstract class because it hasn't implemented eat()


------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

Constructor & Destructor in abstract class: 

class Animal {
public:

    int age;

    // Constructor
    Animal(int a) {
        age = a;
    }

    // Pure virtual function
    virtual void sound() = 0;

    // Normal function
    void displayAge() {
        cout << age << endl;
    }

    // Virtual destructor
    virtual ~Animal() {}
};

class Dog : public Animal {
public:

    Dog(int a) : Animal(a) {}

    void sound() override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Dog d(5);

    d.sound();
    d.displayAge();
}

*/