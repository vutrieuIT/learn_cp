// Kata 21 – Segment tree (gán điểm, min đoạn), dạng bottom-up | CSES 1649 Dynamic Range Minimum Queries
#include <bits/stdc++.h>
using namespace std;
struct SegTree {
    int n; vector<int> t;
    SegTree(int n) : n(n), t(2 * n, INT_MAX) {}
    void set(int i, int v) {                  // i đánh số từ 0
        for (t[i += n] = v; i > 1; i >>= 1) t[i >> 1] = min(t[i], t[i ^ 1]);
    }
    int query(int l, int r) {                 // min trên [l, r)
        int res = INT_MAX;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
            if (l & 1) res = min(res, t[l++]);
            if (r & 1) res = min(res, t[--r]);
        }
        return res;
    }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    SegTree st(n);
    for (int i = 0; i < n; i++) { int x; cin >> x; st.set(i, x); }
    while (q--) {
        int type, a, b; cin >> type >> a >> b;
        if (type == 1) st.set(a - 1, b);
        else cout << st.query(a - 1, b) << '\n';
    }
}
