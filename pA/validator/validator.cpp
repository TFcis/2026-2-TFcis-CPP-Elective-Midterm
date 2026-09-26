#include "testlib.h"
using namespace std;

const int MAXN = 1000000000, NMAX = 3000;

int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	// about testlib, see https://codeforces.com/blog/entry/18426

	int n = inf.readInt(1, NMAX, "n");
	inf.readSpace();
	int m = inf.readInt(1, NMAX, "m");
	inf.readEoln();
	for (int i=0; i<n; i++) {
		inf.readInt(1, MAXN, "a[i]");
		if (i < n - 1) inf.readSpace();
	}
	inf.readEoln();
	for (int i=0; i<m; i++) {
		inf.readInt(1, MAXN, "b[i]");
		if (i < m - 1) inf.readSpace();
	}
	inf.readEoln();
	inf.readEof();

	return 0;
}
