#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define pii pair <int, int>
#define fir first
#define sec second
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")

const int MOD = 1e9+7;

mt19937_64 rng(random_device{}());

signed main(){
	ios:: sync_with_stdio(0), cin.tie(0);
	
    int n, m;
    cin >> n >> m;
    vector <int> a(n), b(m);
    for (int &i : a)
    	cin >> i;
    for (int &i : b)
    	cin >> i;
	if (b.size() > a.size()){
		swap (a, b);
		swap (n, m);
	}
	// reverse(b.begin(), b.end());
	int ans_a = LLONG_MAX, ans_b = LLONG_MAX;
	for (int k=0; k<=n-m; k++){
		int w = 0;
		for (int i=0; i<m; i++){
			w = max(w, a[i+k] + b[i]);
		}
		int t = 0;
		for (int i=0; i<m; i++){
			t += w - (a[i+k] + b[i]);
		}
		if (t < ans_a){
			ans_a = t;
			ans_b = m * w;
		}
		else if (t == ans_a){
			ans_b = min(ans_b, m * w);
		}
	}
	cout << ans_b << ' ' << ans_a << '\n';
	
	
    
	
	
	return 0;
}
