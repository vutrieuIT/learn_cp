// Kata 30 – Euler tour (tin/tout) + BIT cho truy vấn cây con | CSES 1137 Subtree Queries
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct BIT {
    int n; vector<ll> t;
    BIT(int n) : n(n), t(n + 1, 0) {}
    void add(int i, ll v) { for (; i <= n; i += i & -i) t[i] += v; }
    ll sum(int i) { ll s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<ll> val(n + 1);
    for (int i = 1; i <= n; i++) cin >> val[i];
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) { int a, b; cin >> a >> b; adj[a].push_back(b); adj[b].push_back(a); }
    // DFS không đệ quy; cây con của v chiếm đúng các vị trí [tin[v], tout[v]]
    vector<int> tin(n + 1), tout(n + 1), par(n + 1, 0), it(n + 1, 0), st = {1};
    int timer = 0;
    tin[1] = ++timer;
    while (!st.empty()) {
        int u = st.back();
        if (it[u] == (int)adj[u].size()) { tout[u] = timer; st.pop_back(); continue; }
        int v = adj[u][it[u]++];
        if (v == par[u]) continue;
        par[v] = u; tin[v] = ++timer; st.push_back(v);
    }
    BIT bit(n);
    for (int v = 1; v <= n; v++) bit.add(tin[v], val[v]);
    while (q--) {
        int type, s; cin >> type >> s;
        if (type == 1) { ll x; cin >> x; bit.add(tin[s], x - val[s]); val[s] = x; }
        else cout << bit.sum(tout[s]) - bit.sum(tin[s] - 1) << '\n';
    }
}
