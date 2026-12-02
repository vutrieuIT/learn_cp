// Kata 04 – Two pointers | CSES 1660 Subarray Sums I (mọi a_i > 0)
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; ll x; cin >> n >> x;
    vector<ll> a(n);
    for (auto &v : a) cin >> v;
    ll sum = 0, cnt = 0;
    for (int l = 0, r = 0; r < n; r++) {   // cửa sổ [l, r]
        sum += a[r];
        while (sum > x) sum -= a[l++];
        if (sum == x) cnt++;
    }
    cout << cnt << '\n';
}
