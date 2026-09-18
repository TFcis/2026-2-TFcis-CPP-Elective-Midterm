#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);

	int n = atoi(argv[1]);
	if (n == 1)
		cout << rnd.next(1, 99) << '\n';
	else if (n == 2)
		cout << rnd.next(1, 999) << '\n';
	else if (n == 3)
		cout << rnd.next(1, 9999) << '\n';
	else if (n == 4)
		cout << rnd.next(1, 65) * 1000 << '\n';
	else if (n == 5)
		cout << rnd.next(1, 650) * 100 << '\n';
	else
		cout << rnd.next(1, 65535) << '\n';

	return 0;
}
