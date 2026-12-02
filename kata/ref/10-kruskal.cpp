// Kata 10 – Kruskal (cây khung nhỏ nhất) | CSES 1675 Road Reparation
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n), sz(n, 1) { iota(p.begin(), p.end(), 0); }
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        p[b] = a; sz[a] += sz[b];
        return true;
    }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<array<int,3>> e(m);               // {c, a, b} để sort theo c
    for (auto &[c, a, b] : e) cin >> a >> b >> c;
    sort(e.begin(), e.end());
    DSU d(n + 1);
    ll cost = 0; int used = 0;
    for (auto [c, a, b] : e) if (d.unite(a, b)) cost += c, used++;
    if (used == n - 1) cout << cost << '\n'; else cout << "IMPOSSIBLE\n";
}
