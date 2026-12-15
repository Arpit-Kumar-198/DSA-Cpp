
#include <bits/stdc++.h>
using namespace std;


void suitablePair(int n, vector<long long>& arr){
    if(n == 2){
        if(arr[0] == arr[1]){
            cout << 1 << endl;
            return;
        }
        else{
            cout << 0 << endl;
            return;
        }
    }

    long long ans = 0;

    for (int i = 0; i < n - 1; i++){
        for (int j = i + 2; j < n; )
        {
            if(arr[j] == arr[i]){
                ans++;
                break;
            }
            else{
                if(arr[j] == arr[j-1]){
                    ans++;
                    break;
                }
                else
                    j++;
            }
        }
    }
    cout << ans << endl;
    return;
}
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> arr(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        suitablePair(n, arr);
    }

    return 0;
}
