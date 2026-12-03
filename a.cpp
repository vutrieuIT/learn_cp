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
 
void solve() {
    int n;
    cin >> n;
    stack<pii> stk;
    stk.push({0, 0}); // sentinel: a_i >= 1
    for(int i = 1; i <= n; i++) {
        int x; cin >> x;
        while(stk.top().first >= x) stk.pop();
        cout << stk.top().second << ' ';
        stk.push({x, i});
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
 
// https://cses.fi/problemset/task/1645