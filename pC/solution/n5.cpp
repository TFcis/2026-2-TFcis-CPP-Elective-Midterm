#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
#define pii pair <int, int>
#define fir first
#define sec second
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")

mt19937_64 rng(random_device{}());

void solve(){
	
	int n;
	cin >> n;
	const int MAXN = 1e6;
	vector <int> arr(n);
	for (int &i : arr)
		cin >> i;
	sort (arr.begin(), arr.end());
    for (size_t i=0; i<arr.size(); i++){
        if (arr[i] >= MAXN){
            arr.erase(arr.begin() + i);
            i--;
        }
    }
	vector <bool> p(MAXN);
	for (int i=0; i<n; i++){
		int a = arr[i];
		if(!p[a]){
			for (int j=a; j<MAXN; j+=a)
				p[j] = 1;
			}
	}
	for (int i=2; i<MAXN; i++){
		if (!p[i]){
			cout << i << '\n';
			return;
		}
	}
	
}

signed main(){
	
	int t = 1;
	// cin >> t;
	while (t--){
		solve();
	}
	
	return 0;
}