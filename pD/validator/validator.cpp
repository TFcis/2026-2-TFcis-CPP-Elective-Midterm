#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
	registerValidation(argc, argv);

	int th = 0, tw = 0;
	for(int i = 0; i < 5; i++){
		int t = inf.readInt(11,999, format("vec[%d]", i+1));
		if(i < 4) inf.readSpace();
		else inf.readEoln();

		for(int j = t; j > 0; j/=10){
			ensuref(j%10 != 0, "vec[%d] has zero", i+1);
		}
		if(t < 100) tw++;
		else th++;
	}
	ensuref(th == 4 && tw == 1, "Illegal");
	inf.readEof();

	return 0;
}
