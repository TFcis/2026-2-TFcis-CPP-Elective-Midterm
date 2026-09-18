#include "testlib.h"
using namespace std;

const int MAXN = 1000;

int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	inf.readInt(1, 65535, "n");
	inf.readEoln();
	inf.readEof();

	return 0;
}
