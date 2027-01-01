#include <bits/stdc++.h>
using namespace std;
class Person{
public:
    string name;
    int age;

    Person(){
        this->name = "User";
        this->age = 18;
    }

    Person(string name, int age){
        this->name = name;
        this->age = age;
    }

    void intro(){
        cout << "My name is " << this->name << " and I'm " << this->age << endl;
    }
};

class Student : public Person{
public:
    string dept;

    Student() : Person() {
        this->dept = "NA";
    }
    Student(string name, int age, string dept) : Person(name, age) {
        this->dept = dept;
    }

    void intro() {
        cout << "My name is " << this->name << " and I'm " << this->age << " and I work in " << this->dept << " dept" << endl;
    }
};

int main()
{
    Person *s = new Person();
    s->intro();
    return 0;
}