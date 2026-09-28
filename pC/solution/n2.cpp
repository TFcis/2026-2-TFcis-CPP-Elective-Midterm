#include <bits/stdc++.h>
using namespace std;
signed main(){
    int n;
    cin >> n;
    vector <int> arr(n);
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }
    for (int i=2; i<1e6; i++){
        bool f = 1;
        for (int j : arr){
            if (i % j == 0){
                f = 0;
                break;
            }
        }
        if (f){
            cout << i << '\n';
            return 0;
        }
    }


    return 0;
}