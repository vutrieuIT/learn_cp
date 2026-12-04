#include<bits/stdc++.h>
using namespace std;
 
using ll = long long;
const ll MOD = 1e9 + 7;
 
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef tuple<int, int, int> ti;
 
#define endl '\n'
#define yes "YES"
#define no "NO"

#ifndef ONLINE_JUDGE
#define dbg(x) cerr << #x << ":=" << x << endl;
#else
#define dbg(x) 
#endif

//https://codeforces.com/problemset/problem/1985/F
void solve() {
    int n, h; 
    cin >> h >> n;
    vi a(n), c(n);
    for(int& x : a) cin >> x;
    for(int& x : c) cin >> x;
    auto check = [&](ll m) {
        m--;
        ll cnt = 0;
        for(int i = 0; i < n; i++) {
            cnt += 1ll*(m / c[i] + 1) * a[i];
            if (cnt >= h) return true;
        }
        return false;
    };
    ll l = 0, r = 1ll * *max_element(c.begin(), c.end()) * h;
    while(r-l>1) {
        ll m = l + (r-l)/2;
        if(check(m)) {
            r = m;
        } else {
            l = m;
        }
    }
    cout << r << endl;
}
 
int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);
#ifndef ONLINE_JUDGE
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
    int test = 1;
    cin >> test;
    while(test--) {
        solve();
    }
    return 0;
}
 
// https://codeforces.com/problemset/problem/1985/F
// đề
// 1. boss h máu
// 2. có n vũ khí dame $a_i$, hồi chiêu $c_i$

// tính thời gian nhỏ nhất tiêu diệt boss

// phân tích
// 1. ta thấy đơn điệu giừa thời gian và dame
//     - nếu $t_i$ gây $d_i$ dame thì $t_{i+1}$ gây $d_{i+1} \ge d_i$ dame
//     - => BS on answer