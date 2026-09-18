#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);

	int n = atoi(argv[1]);
	int val = 1;
	if (n == 1)
		val = rnd.next(1, 99);
	else if (n == 2)
		val = rnd.next(1, 999);
	else if (n == 3)
		val = rnd.next(1, 9999);
	else if (n == 4)
		val = rnd.next(1, 65) * 1000;
	else if (n == 5)
		val = rnd.next(1, 650) * 100;
	else if (n == 6)
		val = rnd.next(1, 65535);
	else if (n == 7)
		val = rnd.next(1, 9) * 100;
	else if (n == 8)
		val = rnd.next(1, 99) * 100;

	cout << val << '\n';

	return 0;
}
