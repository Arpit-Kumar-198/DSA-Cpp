
#include <bits/stdc++.h>
using namespace std;

long long doubleMarked(string s, int n) {
    int lastH = -1, lastV = -1;
    char lastHdir = '-', lastVdir = '-';

    long long trez = 0;

    for (int i = 0; i < n; i++) {
        char tp = s[i];

        if (tp == 'L' || tp == 'R') {

            if (lastH > lastV && lastHdir != tp) {
                trez += lastH - lastV;
            }

            lastH = i;
            lastHdir = tp;
        }
        else {

            if (lastV > lastH && lastVdir != tp) {
                trez += lastV - lastH;
            }

            lastV = i;
            lastVdir = tp;
        }
    }

    return trez;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        cout << doubleMarked(s, n) << endl;
    }

    return 0;
}
