#include <bits/stdc++.h>
using namespace std;

// 故意不使用 long long，全部使用 32-bit signed int
int main() {
    ios::sync_with_stdio(0), cin.tie(0);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<int> a(n), b(m);
    for (int &i : a) cin >> i;
    for (int &i : b) cin >> i;

    if (b.size() > a.size()) {
        swap(a, b);
        swap(n, m);
    }

    reverse(b.begin(), b.end());

    int ans_a = INT_MAX, ans_b = INT_MAX;

    for (int k = 0; k <= n - m; k++) {
        int w = 0;
        for (int i = 0; i < m; i++) {
            w = max(w, a[i + k] + b[i]);
        }

        // t 累加總空隙，若超過 2^31-1 會發生 Overflow 變成負數
        int t = 0;
        for (int i = 0; i < m; i++) {
            t += w - (a[i + k] + b[i]);
        }

        // m * w 若超過 2^31-1 也會發生成員溢位
        int current_area = m * w;

        if (t < ans_a) {
            ans_a = t;
            ans_b = current_area;
        } else if (t == ans_a) {
            ans_b = min(ans_b, current_area);
        }
    }

    cout << ans_b << ' ' << ans_a << '\n';

    return 0;
}