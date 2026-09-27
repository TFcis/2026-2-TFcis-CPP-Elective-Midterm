#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAXK = 1000000;
bool is_prime[MAXK + 5];

// 埃氏篩法建立質數表
vector<int> build_primes(int limit) {
    fill(is_prime + 2, is_prime + limit + 1, true);
    vector<int> primes;
    for (int p = 2; p <= limit; p++) {
        if (is_prime[p]) {
            primes.push_back(p);
            for (int i = p * 2; i <= limit; i += p) {
                is_prime[i] = false;
            }
        }
    }
    return primes;
}

int main() {
    // 優化 I/O 速度
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<long long> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // 1. 建立質數表 (上限預設 10^6)
    vector<int> primes = build_primes(MAXK);

    // 2. 依照質數大小，對每個質數做 O(N) 線性掃描
    for (int p : primes) {
        bool is_multiple = false;
        
        // 故意每次都完整掃描長度為 N 的陣列 A
        for (int i = 0; i < n; i++) {
            if (A[i] % p == 0) {
                is_multiple = true;
                break; // 即使找到了，總複雜度在 Full Subtask 最壞情況下依然是 O(π(M) * N)
            }
        }

        // 若沒有任何 A[i] 是 p 的倍數，則 p 即為最小符合條件的答案
        if (!is_multiple) {
            cout << p << "\n";
            return 0;
        }
    }

    return 0;
}