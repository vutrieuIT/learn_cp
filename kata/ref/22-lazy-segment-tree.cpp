// Kata 22 – Lazy segment tree (cộng đoạn + gán đoạn, tổng đoạn) | CSES 1735 Range Updates and Sums
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct LazySeg {
    int n;
    vector<ll> sum, add, asg;                 // asg = 0 nghĩa là không có lệnh gán (đề cho x >= 1)
    LazySeg(int n) : n(n), sum(4 * n), add(4 * n), asg(4 * n) {}
    void applyAssign(int x, int len, ll v) { sum[x] = v * len; asg[x] = v; add[x] = 0; }
    void applyAdd(int x, int len, ll v) { sum[x] += v * len; add[x] += v; }
    void push(int x, int l, int r) {
        int m = (l + r) / 2;
        if (asg[x]) { applyAssign(2*x, m - l + 1, asg[x]); applyAssign(2*x+1, r - m, asg[x]); asg[x] = 0; }
        if (add[x]) { applyAdd(2*x, m - l + 1, add[x]);   applyAdd(2*x+1, r - m, add[x]);   add[x] = 0; }
    }
    void build(const vector<ll> &a, int x, int l, int r) {
        if (l == r) { sum[x] = a[l]; return; }
        int m = (l + r) / 2;
        build(a, 2*x, l, m); build(a, 2*x+1, m + 1, r);
        sum[x] = sum[2*x] + sum[2*x+1];
    }
    // type 1: cộng v, type 2: gán v
    void update(int x, int l, int r, int ql, int qr, int type, ll v) {
        if (qr < l || r < ql) return;
        if (ql <= l && r <= qr) {
            if (type == 1) applyAdd(x, r - l + 1, v); else applyAssign(x, r - l + 1, v);
            return;
        }
        push(x, l, r);
        int m = (l + r) / 2;
        update(2*x, l, m, ql, qr, type, v); update(2*x+1, m + 1, r, ql, qr, type, v);
        sum[x] = sum[2*x] + sum[2*x+1];
    }
    ll query(int x, int l, int r, int ql, int qr) {
        if (qr < l || r < ql) return 0;
        if (ql <= l && r <= qr) return sum[x];
        push(x, l, r);
        int m = (l + r) / 2;
        return query(2*x, l, m, ql, qr) + query(2*x+1, m + 1, r, ql, qr);
    }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    LazySeg st(n + 1);
    st.build(a, 1, 1, n);
    while (q--) {
        int type, l, r; cin >> type >> l >> r;
        if (type == 3) cout << st.query(1, 1, n, l, r) << '\n';
        else { ll x; cin >> x; st.update(1, 1, n, l, r, type, x); }
    }
}
