// Kata 19 – LCA bằng binary lifting | CSES 1688 Company Queries II
#include <bits/stdc++.h>
using namespace std;
const int LOG = 18;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<array<int, LOG>> up(n + 1);
    vector<vector<int>> ch(n + 1);
    up[1].fill(1);                            // gốc trỏ về chính nó
    for (int i = 2; i <= n; i++) { cin >> up[i][0]; ch[up[i][0]].push_back(i); }
    vector<int> depth(n + 1, 0), order = {1};
    for (int i = 0; i < (int)order.size(); i++)
        for (int v : ch[order[i]]) { depth[v] = depth[order[i]] + 1; order.push_back(v); }
    for (int j = 1; j < LOG; j++)
        for (int v = 1; v <= n; v++) up[v][j] = up[up[v][j-1]][j-1];
    auto lca = [&](int a, int b) {
        if (depth[a] < depth[b]) swap(a, b);
        int diff = depth[a] - depth[b];
        for (int j = 0; j < LOG; j++) if (diff >> j & 1) a = up[a][j];
        if (a == b) return a;
        for (int j = LOG - 1; j >= 0; j--)
            if (up[a][j] != up[b][j]) a = up[a][j], b = up[b][j];
        return up[a][0];
    };
    while (q--) { int a, b; cin >> a >> b; cout << lca(a, b) << '\n'; }
}
