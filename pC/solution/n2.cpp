#include <bits/stdc++.h>
using namespace std;
signed main(){
    int n;
    cin >> n;
    vector <int> arr(n);
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }
    bool f = 1;
    for (int i=2; i<1e6; i++){
        for (int j : arr){
            if (j % i == 0){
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