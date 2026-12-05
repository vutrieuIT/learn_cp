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
#define dbg(x) cerr << __LINE__ << "[" << #x << "] = " << x << endl;
#else
#define dbg(x) 
#endif

//https://codeforces.com/problemset/problem/1948/D
void solve() {
    string s;
    cin >> s;
    int res = 0;
    auto equal = [&](int i, int j) {
        return (s[i] == s[j]) || (s[i] == '?') || (s[j] == '?');
    };
    int n = (int)s.size();
    s = "#" + s;
    dbg(s);
    vector<vi> dp(n+1, vi(n+1, 0));
    for(int i = 1; i <= n; i++) {
        for(int hl = 1; hl < n; hl++) {
            if (i + hl > n) continue;
            if(equal(i, i + hl)) {
                dp[i][i+hl] = dp[i-1][i+hl-1] + 1;
            } else {
                dp[i][i+hl] = 0;
            }
            if (dp[i][i+hl] >= hl) res = max(res, 2 * hl);
        }
    }
    cout << res << endl;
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