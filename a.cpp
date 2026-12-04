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

// https://codeforces.com/problemset/problem/1872/E
void solve() {
    int n; cin >> n;
    vi a(n);
    for(int& x: a) cin >> x;
    string s;
    cin >> s;
    vector<vi> pref(n+1, vi(32, 0));
    int xor1 = 0, xor0 = 0;
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j < 32; j++) {
            pref[i][j] = pref[i - 1][j] + ((a[i-1] >> j) & 1);
        }
        if (s[i-1] == '1') xor1 ^= a[i-1];
        else xor0 ^= a[i-1];
        // dbg(xor0);
        // dbg(xor1);
    } 
    int q; cin >> q;
    while(q--) {
        int type; cin >> type;
        if (type == 1) {
            int l, r; cin >> l >> r;
            for(int j = 0; j < 32; j++) {
                int x = pref[r][j] - pref[l-1][j];
                if (x & 1) {
                    xor1 ^= (1 << j);
                    xor0 ^= (1 << j);
                } 
            }
        } else {
            int k; cin >> k;
            if(k) cout << xor1 << ' ';
            else cout << xor0 << ' ';
        }
    }
    cout << endl;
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
 