// Kata 23 – Nén tọa độ + xử lý offline + BIT | CSES 1144 Salary Queries
#include <bits/stdc++.h>
using namespace std;
struct BIT {
    int n; vector<int> t;
    BIT(int n) : n(n), t(n + 1, 0) {}
    void add(int i, int v) { for (; i <= n; i += i & -i) t[i] += v; }
    int sum(int i) { int s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<int> p(n), vals;
    for (auto &x : p) { cin >> x; vals.push_back(x); }
    vector<array<int,3>> qs(q);               // {type, x, y}; type 0 = '!', 1 = '?'
    for (auto &[t, x, y] : qs) {
        char c; cin >> c >> x >> y;
        t = (c == '?');
        if (!t) vals.push_back(y);            // đọc hết trước để biết mọi giá trị
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    auto id = [&](int v) { return int(lower_bound(vals.begin(), vals.end(), v) - vals.begin()) + 1; };
    // số giá trị nén <= v
    auto cntLE = [&](int v) { return int(upper_bound(vals.begin(), vals.end(), v) - vals.begin()); };
    BIT bit(vals.size());
    for (int x : p) bit.add(id(x), 1);
    for (auto [t, x, y] : qs) {
        if (!t) { bit.add(id(p[x-1]), -1); p[x-1] = y; bit.add(id(y), 1); }
        else cout << bit.sum(cntLE(y)) - bit.sum(cntLE(x - 1)) << '\n';
    }
}
