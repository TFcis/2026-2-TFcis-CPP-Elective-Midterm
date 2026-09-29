##include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define pii pair <int, int>
#define fir first
#define sec second
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
mt19937_64 rng(random_device{}());

bool pr(int x){
	for (int i=2; i*i<=x; i++){
		if (x % i == 0)
			return 0;
	}
	return 1;
}
const int M = 1e6;
void solve(){
	int n;
	cin >> n;
	vector <int> arr(n);
	vector <bool> p(M);
	for (int i=2; i<M; i++){
		if (!pr(i))
			p[i] = 1;
	}
	for (int i=0; i<n; i++){
		cin >> arr[i];
	}
	for (int I=2; I<M; I++){
bool r =1;
   for (int j=0; j<n; j++){
if (!p[I]){
if (I==arr[j]){
r=0;
break;
}

}
}
if (r){cout << I << endl;
return;}
}
}

signed main(){
	ios:: sync_with_stdio(0), cin.tie(0);
	
	int t = 1;
	// cin >> t;
	while (t--){
		solve();
	}
	
	
	
	
	return 0;
}