// Kata 26 – DP bitmask (đường đi Hamilton) | CSES 1690 Hamiltonian Flights
#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<int>> in(n);                // in[v] = các đỉnh u có cạnh u -> v
    while (m--) { int a, b; cin >> a >> b; in[b-1].push_back(a-1); }
    // dp[mask][v] = số đường từ 0, đi qua đúng tập mask, kết thúc tại v
    vector<vector<int>> dp(1 << n, vector<int>(n, 0));
    dp[1][0] = 1;
    for (int mask = 1; mask < (1 << n); mask++) {
        if (!(mask & 1)) continue;                                   // phải chứa đỉnh 0
        if ((mask >> (n-1) & 1) && mask != (1 << n) - 1) continue;   // chỉ tới đỉnh cuối ở bước cuối
        for (int v = 0; v < n; v++) {
            if (!(mask >> v & 1) || (v == 0 && mask != 1)) continue;
            int prev = mask ^ (1 << v);
            if (!prev) continue;
            long long s = 0;
            for (int u : in[v]) if (prev >> u & 1) s += dp[prev][u];
            dp[mask][v] = s % MOD;
        }
    }
    cout << dp[(1 << n) - 1][n - 1] << '\n';
}
