// Kata 15 – Tìm chu trình trong đồ thị vô hướng | CSES 1669 Round Trip
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    while (m--) { int a, b; cin >> a >> b; adj[a].push_back(b); adj[b].push_back(a); }
    vector<int> par(n + 1, -1), it(n + 1, 0);
    vector<char> onStack(n + 1, 0);
    for (int s = 1; s <= n; s++) {
        if (par[s] != -1) continue;
        par[s] = 0;
        vector<int> st = {s};                 // DFS bằng stack, tránh tràn đệ quy
        onStack[s] = 1;
        while (!st.empty()) {
            int u = st.back();
            if (it[u] == (int)adj[u].size()) { onStack[u] = 0; st.pop_back(); continue; }
            int v = adj[u][it[u]++];
            if (v == par[u]) continue;
            if (par[v] == -1) { par[v] = u; onStack[v] = 1; st.push_back(v); continue; }
            if (!onStack[v]) continue;        // v đã duyệt xong: cạnh này đã xét từ phía v
            // cạnh ngược u -> v, v là tổ tiên của u
            vector<int> cyc = {v};
            for (int x = u; x != v; x = par[x]) cyc.push_back(x);
            cyc.push_back(v);
            cout << cyc.size() << '\n';
            for (int x : cyc) cout << x << ' ';
            cout << '\n';
            return 0;
        }
    }
    cout << "IMPOSSIBLE\n";
}
