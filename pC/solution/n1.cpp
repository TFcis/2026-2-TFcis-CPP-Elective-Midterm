#include <bits/stdc++.h>
using namespace std;
signed main(){
    int n;
    cin >> n;
    vector <bool> p(1e6);
    for (int i=0; i<n; i++){
        int a;
        cin >> a;
        if (a < 1e6)
            p[a] = 1;
    }
    sort (arr.begin(), arr.end());
    for (int i=2; i<1e6; i++){
        if (p[i] == 0){
            cout << i << '\n';
            return 0;
        }
    }



    return 0;
}