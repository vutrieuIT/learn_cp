#include<bits/stdc++.h>
using namespace std;
 
using ll = long long;
const ll MOD = 1e9 + 7;
 
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<bool> vb;
typedef vector<ll> vl;
typedef tuple<int, int, int> ti;
 
#define endl '\n'
#define yes "YES"
#define no "NO"
#define sz(x) (int)(x.size())

#ifndef ONLINE_JUDGE
#define dbg(x) cerr << __LINE__ << " [" << #x << "] = " << x << endl;
#else
#define dbg(x) 
#endif

template<class T>
using pq_min = priority_queue<T, vector<T>, greater<T>>;

bool multi = false;
void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    vector<vi> g(n+1, vi(n+1, INT_MAX));
    for(int i = 1; i <= m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        if(c >= g[a][b]) continue;
        g[a][b] = g[b][a] = c;
    }
    vector<vl> ans(n+1, vl(n+1, LLONG_MAX));
    for(int i = 1; i <= n; i++) ans[i][i] = 0;
    for(int s = 1; s <= n; s++) {
        // dijkstra
        pq_min<pair<ll, int>> pq;
        pq.emplace(0, s);
        while(!pq.empty()) {
            auto [dis, cur] = pq.top(); pq.pop();
            if (dis > ans[s][cur]) continue;
            for(int nxt = 1; nxt <= n; nxt++) {
                if (g[cur][nxt] != INT_MAX && dis + g[cur][nxt] < ans[s][nxt]) {
                    ans[s][nxt] = dis + g[cur][nxt];
                    pq.emplace(dis + g[cur][nxt], nxt);
                }
            }
        }
    }
    while(q--) {
        int x, y;
        cin >> x >> y;
        cout << (ans[x][y] == LLONG_MAX ? -1 : ans[x][y]) << endl;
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
    if(multi) cin >> test;
    while(test--) {
        solve();
    }
    return 0;
}