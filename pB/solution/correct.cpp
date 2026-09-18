#include <bits/stdc++.h>
using namespace std;
signed main(){
	int n;
	cin >> n;
	int index = 0;
	while (n >= 100){
		if (index == 9){
			cout << '>';
			index = -1;
		}
		else{
			cout << '=';
		}
		index++;
		n -= 100;
	}
	if (n > 0){
		cout << '-';
	}
	cout << '\n';
	
	
	
	
	return 0;
}
