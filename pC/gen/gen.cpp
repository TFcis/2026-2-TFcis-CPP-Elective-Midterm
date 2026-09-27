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
	if (mode == 1 || mode == 7 || mode == 14)
		n = 1;
	else if (mode == 2 || mode == 15)
		n = rnd.next(2, 20);
	else if (mode == 3 || mode == 6 || mode == 8 || mode == 12)
		n = rnd.next(2, 65535);
	else if (mode == 4 || mode == 9 || mode == 14)
		n = rnd.next(2, 200);
	else if (mode == 5 || mode == 10 || mode == 13)
		n = rnd.next(2, 1000);
	else if (mode == 11)
		n = rnd.next(65525, 65535);

	arr.resize(n);
	if (mode == 7){
		cout << 1 << '\n' << 2 << '\n';
		return 0;
	}
	else if (mode == 8 || mode == 13 || mode == 14){
		for (int i = 0; i < n; i++){
			arr[i] = i + 2;
		}
	}
	else if (mode == 9){
		for (int i = 0; i < n; i++){
			arr[i] = 2 + i + rnd.next(0, 1);
		}
	}
	else if (mode == 10){
		for (int i = 0; i < n; i++){
			arr[i] = 2 + i + rnd.next(0, 1);
		}
	}
	else if (mode == 11){
		for (int i = 0; i < n; i++){
			arr[i] = 2 + i + rnd.next(0, 2);
		}
	}
	else if (mode == 12){
		for (int i = 0; i < n; i++){
			arr[i] = rnd.next(999999991, 1000000000);
		}
	}
	else if (mode == 14){
		for (int i = 0; i < n; i++){
			arr[i] = rnd.next(999999990, 1000000000);
		}
	}
	else if(mode == 15){
		for (int i = 0; i < n; i++){
			arr[i] = rnd.next(999999980, 1000000000);
		}
	}
	else{
		for (int i = 0; i < min(n, 20); i++){
			arr[i] = rnd.next(2, 20);
		}
		for (int i = min(n, 20); i < n; i++){
			if (mode == 3)
				arr[i] = rnd.next(2, 65535);
			else
				arr[i] = rnd.next(2, 1000000000);
		}
	}
	shuffle(arr.begin(), arr.end(), rng);
	cout << n << '\n';
	for (int i = 0; i < n; i++){
		cout << arr[i] << " \n"[i == n - 1];
	}



	return 0;
}
