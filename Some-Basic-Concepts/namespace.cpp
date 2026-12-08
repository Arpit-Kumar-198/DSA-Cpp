#include<iostream>

using namespace std;

namespace A {
    int x = 10;
}
namespace B {
    int x = 20;
}
int main(){
    cout << A::x << endl;
    cout << B::x << endl;
}


/*

Namespace:
A namespace in C++ is like a container that holds related functions, variables, and classes to avoid naming conflicts.

std is a namespace that contains standard C++ library features like cout, cin, vector, string, etc.
using namespace std; → No need to write std:: repeatedly.
otherwise we have to write like this -> std::cout<<"Hello";

*/