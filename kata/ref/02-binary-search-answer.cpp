// Kata 02 – Binary search đáp án | CSES 1620 Factory Machines
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; ll t; cin >> n >> t;
    vector<ll> k(n);
    for (auto &x : k) cin >> x;
    auto check = [&](ll T) {              // trong T giây làm được >= t sản phẩm?
        ll s = 0;
        for (ll x : k) { s += T / x; if (s >= t) return true; }
        return false;
    };
    ll lo = 0, hi = *min_element(k.begin(), k.end()) * t;  // check(hi) luôn đúng
    while (hi - lo > 1) {                 // bất biến: check(lo) = false, check(hi) = true
        ll mid = lo + (hi - lo) / 2;
        if (check(mid)) hi = mid; else lo = mid;
    }
    cout << hi << '\n';
}
