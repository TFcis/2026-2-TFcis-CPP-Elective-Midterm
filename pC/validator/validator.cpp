#include "testlib.h"
using namespace std;

const int MAXN = 65535, MAXA = 1000000000;

int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	// about testlib, see https://codeforces.com/blog/entry/18426

	int n = inf.readInt(1, MAXN, "n");
	inf.readEoln();
	for (int i = 0; i < n; i++) {
		inf.readInt(1, MAXA, "a[i]");
		if (i != n-1)
			inf.readSpace();
	}
	inf.readEoln();
	inf.readEof();

	return 0;
}
