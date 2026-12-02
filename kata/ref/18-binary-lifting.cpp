// Kata 18 – Binary lifting: tổ tiên thứ k | CSES 1687 Company Queries I
#include <bits/stdc++.h>
using namespace std;
const int LOG = 18;                           // 2^18 > 2e5
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<array<int, LOG>> up(n + 1);        // up[v][j] = tổ tiên thứ 2^j của v, 0 nếu không có
    up[1].fill(0); up[0].fill(0);
    for (int i = 2; i <= n; i++) cin >> up[i][0];
    // j ở vòng ngoài: không cần giả sử boss có chỉ số nhỏ hơn nhân viên
    for (int j = 1; j < LOG; j++)
        for (int v = 1; v <= n; v++) up[v][j] = up[up[v][j-1]][j-1];
    while (q--) {
        int x, k; cin >> x >> k;              // k <= n < 2^LOG
        for (int j = 0; j < LOG && x; j++) if (k >> j & 1) x = up[x][j];
        cout << (x ? x : -1) << '\n';
    }
}
