#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef pair<int, int> pii;

#define endl '\n'
#define yes "YES"
#define no "NO"

const ll MOD = 1e9+7;

void solve(){
    int n, x;
    cin >> n >> x;
    vector<pii> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }
    sort(a.begin(),a.end());
    int l = 0, r = n-1;
    while(l < r) {
        if (a[l].first + a[r].first == x) {
            cout << a[l].second << ' ' << a[r].second;
            return;
        } else if (a[l].first + a[r].first < x) l++;
        else r--;
    }
    cout << "IMPOSSIBLE";
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 1;
    // cin >> test;
    while(test --> 0) {
        solve();
    }
    return 0;
}