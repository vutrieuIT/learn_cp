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

// KATA 04
void solve() {
    int n, x; cin >> n >> x;
    vi a(n);
    for(int& k : a) cin >> k;
    ll cnt = 0, sum = 0;
    for(int l = 0, r = 0; r < n; r++) {
        sum += a[r];
        while(sum > x) sum -= a[l++];
        if(sum == x) cnt++;
    }
    cout << cnt;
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
 