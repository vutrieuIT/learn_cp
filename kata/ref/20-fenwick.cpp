// Kata 20 – Fenwick tree (BIT) | CSES 1648 Dynamic Range Sum Queries
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct BIT {
    int n; vector<ll> t;
    BIT(int n) : n(n), t(n + 1, 0) {}
    void add(int i, ll v) { for (; i <= n; i += i & -i) t[i] += v; }
    ll sum(int i) { ll s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
    ll sum(int l, int r) { return sum(r) - sum(l - 1); }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<ll> a(n + 1);
    BIT bit(n);
    for (int i = 1; i <= n; i++) { cin >> a[i]; bit.add(i, a[i]); }
    while (q--) {
        int type; cin >> type;
        if (type == 1) { int k; ll u; cin >> k >> u; bit.add(k, u - a[k]); a[k] = u; }
        else { int l, r; cin >> l >> r; cout << bit.sum(l, r) << '\n'; }
    }
}
