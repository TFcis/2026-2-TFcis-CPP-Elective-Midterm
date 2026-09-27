#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
mt19937_64 rng(random_device{}());

int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	// about testlib, see https://codeforces.com/blog/entry/18291

	int mode = atoi(argv[1]);
	int n;
	vector<int> arr;
	if (mode == 1)
		n = 1;
	else if (mode == 2)
		n = rnd.next(1, 20);
	else if (mode == 3 || mode == 6)
		n = rnd.next(1, 65535);
	else if (mode == 4)
		n = rnd.next(1, 200);
	else if (mode == 5)
		n = rnd.next(1, 1000);

	arr.resize(n);
	for (int i = 0; i < min(n, 20); i++){
		arr[i] = rnd.next(1, 20);
	}
	for (int i = min(n, 20); i < n; i++){
		if (mode == 3)
			arr[i] = rnd.next(1, 65535);
		else
			arr[i] = rnd.next(1, 1000000000);
	}
	shuffle(arr.begin(), arr.end(), rng);
	cout << n << '\n';
	for (int i = 0; i < n; i++){
		cout << arr[i] << " \n"[i == n - 1];
	}



	return 0;
}
