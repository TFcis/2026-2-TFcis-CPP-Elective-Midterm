#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

int po[3] = {1,10,100};
vector<int> vec;

bool legal(int x){
	vector<int> d;
	while(x){
		d.push_back(x % 10);
		x /= 10; 
	}
	sort(d.begin(), d.end());
	if(d.size() == 2) return d[0] == d[1];
	if(d[0] == d[2]) return true;
	return d[1] == d[0]+1 && d[2] == d[1]+1;
}

void update(int l, int r, int di, int idx, int i){
	if(i == -1) i = rnd.next(0,di);
	int now = vec[idx] / po[i] % 10;
	int t = rnd.next(l,r);
	while(t == now) t = rnd.next(l,r);
	vec[idx] = vec[idx] - now*po[i] + t*po[i];

	return;
}

int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);

	int n = atoi(argv[1]);
	vec.resize(5);

	//3*4, correct ans
	for(int i = 0; i < 4; i++){
		if(n == 1){
			if(rnd.next(0,1) == 0) vec[i] = 111;
			else vec[i] = 999;
		}
		else if(n == 2){
			if(rnd.next(0,1) == 0){ //對子
				int t = rnd.next(4,6);
				vec[i] = t*100 + t*10 + t;
			}
			else{ //順子
				vector<int>temp = {4,5,6};
				int res = 0;
				for(int j = 0; j < 3; j++){
					shuffle(temp.begin(), temp.end());
					res += temp[temp.size()-1]*po[j];
					temp.pop_back();
				}
				vec[i] = res;
			}
		}
		else if(n == 3){
			int t = rnd.next(1,7);
			vector<int>temp = {t,t+1,t+2};
			int res = 0;
			for(int j = 0; j < 3; j++){
				shuffle(temp.begin(), temp.end());
				res += temp[temp.size()-1]*po[j];
				temp.pop_back();
			}
			vec[i] = res;
		}
		else if(n == 4){
			if(rnd.next(0,1) == 0){ //對子
				int t = rnd.next(1,9);
				vec[i] = t*100 + t*10 + t;
			}
			else{ //順子
				int t = rnd.next(1,7);
				vec[i] = t*100 + (t+1)*10 + (t+2);
			}
		}
		else if(n == 5){
			if(rnd.next(0,1) == 0){ //對子
				int t = rnd.next(1,9);
				vec[i] = t*100 + t*10 + t;
			}
			else{
				int t = rnd.next(1,7);
				vector<int>temp = {t,t+1,t+2};
				int res = 0;
				for(int j = 0; j < 3; j++){
					shuffle(temp.begin(), temp.end());
					res += temp[temp.size()-1]*po[j];
					temp.pop_back();
				}
				vec[i] = res;
			}

		}
	}

	// 2*1, correct ans
	if(n == 1){
		if(rnd.next(0,1) == 0){
			vec[4] = 11;
		}
		else{
			vec[4] = 99;
		}
	}
	else if(n == 2){
		int t = rnd.next(4,6);
		vec[4] = t*11;
	}
	else if(n == 3 || n == 4 || n == 5){
		int t = rnd.next(1,9);
		vec[4] = t*11;
	}

	// 50% incorrect ans
	if(rnd.next(0,1) == 0){
		int idx = rnd.next(0,4);
		if(n == 1){
			if(idx == 4){ // 對子
				if(vec[idx] == 11){
					vec[idx] += 8*po[rnd.next(0,1)];
				}
				else{
					vec[idx] -= 8*po[rnd.next(0,1)];
				}
			}
			else{ // 順子
				if(vec[idx] == 111){
					vec[idx] += 8*po[rnd.next(0,2)];
				}
				else{
					vec[idx] -= 8*po[rnd.next(0,2)];
				}
			}
		}
		else if(n == 2){
			if(idx == 4) update(4,6,1,idx,-1);
			else update(4,6,2,idx,-1);
		}
		else if(n == 3){
			if(idx == 4) update(1,9,1,idx,-1);
			else{
				vector<int>temp(3);
				for(int i = 0; i < 3; i++){
					temp[i] = vec[idx]/po[i]%10;
				}
				int ma = *max_element(temp.begin(), temp.end());
				int mi = *min_element(temp.begin(), temp.end());
				int mid = (ma+mi)/2;
				for(int j = 0; j < 3; j++){
					if(temp[j] == mid){
						if(rnd.next(0,1) == 0) temp[j]++;
						else temp[j]--;
					}
				}
				vec[idx] = 0;
				for(int i = 0; i < 3; i++){
					vec[idx] += temp[i]*po[i];
				}
			}
		}
		else if(n == 4){
			if(idx == 4){
				int t;
				if(vec[idx]/10 == 1) t = 0;
				else if(vec[idx]%10 == 9) t = 1;
				else t = rnd.next(0,1);
				if(t == 0){
					update(vec[idx]/10,9,1,idx,0);
				}
				else{
					update(1,vec[idx]%10,1,idx,1);
				}
			}
			else{
				int a = vec[idx]/100;
				int b = vec[idx]/10%10;
				int c = vec[idx]%10;
				vector<int>temp;
				if(a == b && b == c){
					if(c < 9) temp.push_back(0);
					if(a > 1) temp.push_back(2);
				}
				else temp = {0,1,2};
				int t = temp[rnd.next(0,(int)temp.size()-1)];
				if(t == 0){
					update(b,9,2,idx,0);
				}
				else if(t == 1){
					update(a,c,2,idx,1);
				}
				else{
					update(1,b,2,idx,2);
				}
			}
		}
		else if(n == 5){
			int t = vec[idx];
			if(idx == 4){
				do{
					vec[idx] = t;
					update(1,9,1,idx,-1);
				} while(legal(vec[idx]));
			}
			else{
				do{
					vec[idx] = t;
					update(1,9,2,idx,-1);
				} while(legal(vec[idx]));
			}
		}
	}

	shuffle(vec.begin(), vec.end());
	for(int i = 0; i < 5; i++){
		cout << vec[i] << " \n"[i == 4];
	}

	return 0;
}