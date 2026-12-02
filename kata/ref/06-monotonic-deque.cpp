// Kata 06 – Deque đơn điệu (min cửa sổ trượt) | CSES 3221 Sliding Window Minimum
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, k; ll x, a, b, c; cin >> n >> k >> x >> a >> b >> c;
    vector<ll> v(n);
    v[0] = x;
    for (int i = 1; i < n; i++) v[i] = (a * v[i-1] + b) % c;
    vector<int> dq(n); int head = 0, tail = 0;   // deque bằng mảng cho nhanh (n tới 1e7)
    ll ans = 0;
    for (int i = 0; i < n; i++) {
        while (tail > head && v[dq[tail-1]] >= v[i]) tail--;
        dq[tail++] = i;
        if (dq[head] <= i - k) head++;           // phần tử đầu đã ra khỏi cửa sổ
        if (i >= k - 1) ans ^= v[dq[head]];
    }
    cout << ans << '\n';
}
