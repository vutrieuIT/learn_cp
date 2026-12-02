// Kata 14 – Kiểm tra đồ thị hai phía (tô 2 màu) | CSES 1668 Building Teams
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    while (m--) { int a, b; cin >> a >> b; adj[a].push_back(b); adj[b].push_back(a); }
    vector<int> col(n + 1, 0);
    for (int s = 1; s <= n; s++) {
        if (col[s]) continue;
        col[s] = 1;
        queue<int> q; q.push(s);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : adj[u]) {
                if (!col[v]) { col[v] = 3 - col[u]; q.push(v); }
                else if (col[v] == col[u]) { cout << "IMPOSSIBLE\n"; return 0; }
            }
        }
    }
    for (int i = 1; i <= n; i++) cout << col[i] << ' ';
    cout << '\n';
}
