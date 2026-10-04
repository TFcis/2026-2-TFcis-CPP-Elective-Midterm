#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
	registerValidation(argc, argv);

	for(int i = 0; i < 5; i++){
		int t = inf.readInt(11,999,format("vec[%d]", i+1));
		if(i < 4) inf.readSpace();
		else inf.readEoln();

		if(t >= 100){
			int a = t / 100;
			int b = (t / 10) % 10;
			int c = t % 10;
			int ma = max(a, max(b, c));
			int mi = min(a, min(b, c));
			ensuref(ma - mi == 2, "s3 max - min != 2");
		}
	}
	inf.readEof();

	return 0;
}
