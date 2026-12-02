// Kata 27 – Digit DP | CSES 2220 Counting Numbers (không có 2 chữ số kề bằng nhau)
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
string s;
ll memo[20][11][2][2];
bool seen[20][11][2][2];
// pos: vị trí đang xét; last: chữ số trước (10 = chưa có); tight: đang bám sát cận trên; started: đã bắt đầu số
ll go(int pos, int last, bool tight, bool started) {
    if (pos == (int)s.size()) return 1;
    ll &res = memo[pos][last][tight][started];
    if (seen[pos][last][tight][started]) return res;
    seen[pos][last][tight][started] = true;
    res = 0;
    int lim = tight ? s[pos] - '0' : 9;
    for (int d = 0; d <= lim; d++) {
        if (started && d == last) continue;
        bool ns = started || d != 0;
        res += go(pos + 1, ns ? d : 10, tight && d == lim, ns);
    }
    return res;
}
ll count(ll x) {                              // số lượng số trong [0, x] thoả mãn
    if (x < 0) return 0;
    s = to_string(x);
    memset(seen, 0, sizeof seen);
    return go(0, 10, true, false);
}
int main() {
    ll a, b; cin >> a >> b;
    cout << count(b) - count(a - 1) << '\n';
}
