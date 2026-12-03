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
    int n, x;
    cin >> n >> x;
    vector<pii> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }
    sort(a.begin(), a.end());
    for(int i = 0; i < n; i++) {
        int need = x - a[i].first;
        if (need <= 0) break; // x - a[i] <= 0 => x - a[i+1] <=0
        int l = 0, r = n - 1;
        while(l < r) {
            int s = a[l].first + a[r].first;
            if (s == need && a[l].second != a[i].second && a[r].second != a[i].second) {
                cout << a[i].second << ' ';
                cout << a[l].second << ' ';
                cout << a[r].second << ' ';
                return;
            } else if (s > need) r--;
            else l++;
        } 
    }
    cout << "IMPOSSIBLE";
 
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
 
// https://cses.fi/problemset/task/1641