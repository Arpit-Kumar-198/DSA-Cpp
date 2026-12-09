#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1 = "abcdefgh";
    s1.append(5, '2');
    cout << s1 << endl;
    cout << pow(2, 3) << " " << (1 << 2);
    short a = 10;
    cout << sizeof(a) << " " << a;
    /*
        Left Shift <<
        a << b = a * 2^b


        Right Shift >>
        a >> b = a / 2^b (integer division for non-negative integers)
    */
    return 0;
}