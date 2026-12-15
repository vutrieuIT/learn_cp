#include<bits/stdc++.h>
using namespace std;
 
using ll = long long;
const ll MOD = 1e9 + 7;
 
typedef pair<int, int> pii;
typedef vector<int> vi;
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

bool multi = 1;
void solve() {
    int n, m, s;
    cin >> n >> m >> s;
    s--;
    vi h(n);
    for(int i = 0; i < n; i++) cin >> h[i];
    vector<vi> adj(n, vi());
    for(int i = 0; i < m; i++) {
        int x, y; cin >> x >> y;
        x--;y--;
        adj[x].emplace_back(y);
        adj[y].emplace_back(x);
    }
    vi ans(n, 1e9);
    ans[s] = 0;
    vector<bool> vis(n, false);
    // BFS
    queue<pii> st;
    st.push({s, 0});
    vis[s] = 1;
    while(!st.empty()) {
        auto [i, up] = st.front();
        st.pop();
        for(int u : adj[i]) {
            if(vis[u]) continue;
            if (1ll * h[i] + 2 * up < h[u]) continue;
            if (up && 1ll*h[i] + 2*up >= h[u]) {
                ans[u] = min(ans[u], ans[i]);
            } else if (1ll*h[i] >= h[u]) {
                ans[u] = min(ans[u], ans[i] + 1);
            }
            st.push({u, max(0, h[i] - h[u])});
            vis[u] = 1;
        }
    }
    
    
    for(int x : ans) {
        cout << (x == 1e9 ? -1 : x) << ' '; 
    }
    cout << endl;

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