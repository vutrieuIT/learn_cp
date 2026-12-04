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

// KATA 07
const int MAX_N = 1e6+5;
ll fact[MAX_N], inv[MAX_N];
ll power(ll b, ll p) {
    ll res = 1;
    b = b % MOD;
    while (p > 0)
    {
        if(p&1)res = res * b % MOD;
        b = b * b % MOD;
        p >>= 1;
    }
    return res;
}
ll C(int n, int k) {
    if (k < 0 || k > n) return 0;
    dbg(n);
    dbg(k);
    dbg(fact[n]);
    dbg(fact[k]);
    return fact[n] * inv[k] % MOD * inv[n-k] % MOD;
}
void solve() {
    fact[0] = 1;
    for(int i = 1; i < MAX_N; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }
    inv[MAX_N-1] = power(fact[MAX_N-1], MOD - 2); // bug power(fact[MAX_N-1] - 1, MOD - 2);
    for(int i = MAX_N - 1; i > 0; i--) {
        inv[i - 1] = inv[i] * i % MOD;
    }
    int q; cin >> q;
    while(q--) {
        int x, y;
        cin >> x >> y;
        cout << C(x, y) << endl;
    }
}
 
int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);
#ifndef ONLINE_JUDGE
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
    int test = 1;
    // cin >> test;
    while(test--) {
        solve();
    }
    return 0;
}
 