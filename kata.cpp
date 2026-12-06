#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl "\n";

#ifndef ONLINE_JUDGE
#define dbg(x) cerr << __LINE__ << ":" << #x << " = " << x << endl 
#else
#define dbg(X) (void())
#endif

// kata 31
struct chash {
    size_t operator()(uint64_t x) const {
        static mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
        static uint64_t R = rng(), K = rng() | 1;
        x ^= R;
        x *= K;
        return x ^ (x >> 32);
    }
};
void solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int &k : a) cin >> k;
    unordered_map<int, vector<int>, chash> m;
    for(int i = 0; i < n; i++) {
        m[a[i]].emplace_back(i);
    }
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if (a[i] + a[j] >= x) continue;
            int miss = x - a[i] - a[j];
            auto it = m.find(miss);
            if (it == m.end()) continue;
            for(int k : it->second) {
                if (k != i && k != j) {
                    cout << i + 1 << ' ';
                    cout << j + 1 << ' ';
                    cout << k + 1 << ' ';
                    return;
                }
            }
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
    int t = 1;
    // cin >> t;
    while (t--){
        solve();
    }
    return 0;
} 