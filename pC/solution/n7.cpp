#include <iostream>
#include <vector>

using namespace std;

// 1. 預先使用埃氏篩篩出質數表 (MAXN 設為 1e6 足以涵蓋第 65536 個質數 825,929)
const int MAXN = 1000000;
bool is_prime[MAXN + 1];
vector<int> primes;

void sieve() {
    fill(is_prime, is_prime + MAXN + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int p = 2; p * p <= MAXN; p++) {
        if (is_prime[p]) {
            for (int i = p * p; i <= MAXN; i += p)
                is_prime[i] = false;
        }
    }
    for (int p = 2; p <= MAXN; p++) {
        if (is_prime[p]) {
            primes.push_back(p);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();

    int n;
    if (!(cin >> n)) return 0;

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // 2. 對每個質數 p 線性掃描陣列 A
    for (int p : primes) {
        bool has_multiple = false;
        for (int i = 0; i < n; i++) {
            // 【重要優化】：若 A[i] < p，它絕對不可能是 p 的倍數
            if (A[i] < p) continue;

            if (A[i] % p == 0) {
                has_multiple = true;
                break; // 只要找到一個倍數，這個 p 就不符合要求，立刻換下一個 p
            }
        }
        
        // 找到第一個沒有任何倍數出現的質數，即為答案
        if (!has_multiple) {
            cout << p << "\n";
            return 0;
        }
    }

    return 0;
}