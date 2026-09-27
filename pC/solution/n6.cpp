#include <iostream>
#include <vector>

using namespace std;

// 1. O(sqrt(x)) 判斷單一數字 x 是否為質數
bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    // 優化 I/O 速度
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // 2. 從 k = 2 開始從小到大枚舉
    // 最多只會檢查到第 N+1 個質數 (<= 825,929)，所以 1,000,000 的上界絕對安全
    for (int k = 2; k <= 1000000; k++) {
        
        // 只針對質數 k 進行檢查
        if (isPrime(k)) {
            bool has_multiple = false;
            
            // 檢查 A 中是否有任何元素是 k 的倍數
            for (int i = 0; i < n; i++) {
                // 【關鍵優化】：如果 A[i] < k，它絕對不可能是 k 的倍數，直接跳過
                if (A[i] < k) continue; 
                
                if (A[i] % k == 0) {
                    has_multiple = true;
                    break; // 只要找到一個倍數，這個 k 就不符合條件
                }
            }

            // 如果 A 中沒有任何元素是 k 的倍數，k 就是答案！
            if (!has_multiple) {
                cout << k << "\n";
                return 0; // 找到第一個就結束
            }
        }
    }

    return 0;
}