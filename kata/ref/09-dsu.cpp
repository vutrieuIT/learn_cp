// Kata 09 – DSU | CSES 1676 Road Construction
#include <bits/stdc++.h>
using namespace std;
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
    DSU d(n + 1);
    int comps = n, best = 1;
    while (m--) {
        int a, b; cin >> a >> b;
        if (d.unite(a, b)) { comps--; best = max(best, d.sz[d.find(a)]); }
        cout << comps << ' ' << best << '\n';
    }
}
