#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	// about testlib, see https://codeforces.com/blog/entry/18291

	int mode = atoi(argv[1]);
	int n, m;
	const int MAXN = 1000000000, NMAX = 3000;
	vector <int> a, b;
	if (mode == 1){
		n = 1, m = 1;
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, MAXN);
	}
	else if (mode == 2){
		n = 1, m = rnd.next(1, NMAX);
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, MAXN);
	}
	else if (mode == 3){
		n = rnd.next(1, NMAX), m = rnd.next(1, NMAX);
		a.resize(n), b.resize(m);
		int x = rnd.next(1, MAXN-n-5);
		for (int i=0; i<n; i++)
			a[i] = x + i;
		x = rnd.next(1, MAXN-m-5);
		for (int i=0; i<m; i++)
			b[i] = x + i;
	}
	else if (mode == 4){
		n = rnd.next(1, 200), m = n;
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, MAXN);
	}
	else if (mode == 5){
		n = rnd.next(1, NMAX), m = rnd.next(1, NMAX);
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, 100);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, 100);
	}
	else if (mode == 6){
		n = rnd.next(1, NMAX), m = n;
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, MAXN);
	}
	else if (mode == 7){
		n = rnd.next(1, 200), m = rnd.next(1, 200);
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, MAXN);
	}
	else if (mode == 8){
		n = rnd.next(1, NMAX), m = rnd.next(1, NMAX);
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(1, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(1, MAXN);
	}
	else if (mode == 9){
		n = rnd.next(NMAX-5, NMAX), m = rnd.next(NMAX-5, NMAX);
		a.resize(n), b.resize(m);
		for (int i=0; i<n; i++)
			a[i] = rnd.next(MAXN-20, MAXN);
		for (int i=0; i<m; i++)
			b[i] = rnd.next(MAXN-20, MAXN);
	}
	else if (mode == 10){
		n = rnd.next(100, NMAX), m = rnd.next(1, n-50);
		a.resize(n), b.resize(m);
		for (int i=0; i<n-m; i++)
			a[i] = rnd.next(1, MAXN);
		a[n-m] = 548753;
		int d = rnd.next(1, 100);
		for (int i=n-m+1; i<n; i++)
			a[i] = a[n-m] + d * (i - (n-m));
		int ran = rnd.next(1, 100);
		for (int i=0; i<m; i++)
			b[i] = ran + i * d;
	}
	else if (mode == 11){
		m = rnd.next(100, NMAX);
		n = m - rnd.next(1, 100);
		a.resize(n), b.resize(m);
		int tar = rnd.next(0, n-1);
		for (int i=0; i<n; i++){
			if (i == tar)
				a[i] = rnd.next(MAXN-3, MAXN);
			else
				a[i] = rnd.next(1, 3);
		}
		for (int i=0; i<m; i++){
			b[i] = rnd.next(1, 3);
		}
	}
	cout << n << ' ' << m << '\n';
	for (int i=0; i<n; i++){
		cout << a[i] << (i==n-1?'\n':' ');
	}
	for (int i=0; i<m; i++){
		cout << b[i] << (i==m-1?'\n':' ');
	}
	

	return 0;
}
