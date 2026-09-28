#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// 答案 k 一定會落在 10^6 以內
const int MAXK = 1000000;
bool is_covered[MAXK + 5];

int main() {
    // 優化標準輸入輸出流
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;

        // 窮舉所有小於 MAXK 的 k，檢查 k 是否為 a 的因數
        // 為了讓全測資 (N = 65535) TLE，這裡對每一個 A_i 都做 O(MAXK) 的檢查
        int limit = min((long long)MAXK, a);
        for (int k = 2; k <= limit; k++) {
            if (a % k == 0) {
                is_covered[k] = true;
            }
        }
    }

    // 找出最小且未被任何 A_i 整除的正整數 k (k >= 2)
    for (int k = 2; k <= MAXK; k++) {
        if (!is_covered[k]) {
            cout << k << "\n";
            break;
        }
    }

    return 0;
}