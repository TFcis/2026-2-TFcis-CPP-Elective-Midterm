#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
	registerValidation(argc, argv);

	for(int i = 0; i < 5; i++){
		int t = inf.readInt(11,999,format("vec[%d]", i+1));
		if(i < 4) inf.readSpace();
		else inf.readEoln();

		for(int j = t; j > 0; j/=10){
			ensuref(j%10 == 1 || j%10 == 9, "s1 only 1 and 9");
		}
	}
	inf.readEof();

	return 0;
}
