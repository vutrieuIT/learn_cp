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

// KATA 02
void solve() {
    int n, t; cin >> n >> t;
    vi a(n);
    for(int& k : a) cin >> k;
    auto check = [&](ll time) {
        ll cnt = 0;
        for(int& k : a) {
            cnt += time / k;
            if (cnt >= t) return true;
        }
        dbg(cnt);
        dbg(time);
        return false;
    };
    ll l = 0, r = 1ll * *min_element(a.begin(),a.end()) * t;
    while(r-l>1){
        ll m = l + (r-l)/2;
        if(check(m)) {
            r = m;
        } else {
            l = m;
        }
    }
    cout << r;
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
 