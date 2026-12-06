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
#define dbg(x) cerr << __LINE__ << " [" << #x << "] = " << x << endl;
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
    for (int d = 1; d <= n / 2; d++) {
        int cnt = 0;
        for(int i = 1; i + d <= n; i++) {
            cnt = equal(i, i + d) ? cnt+1 : 0;
            if (cnt >= d) res = max(res, 2 * d);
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