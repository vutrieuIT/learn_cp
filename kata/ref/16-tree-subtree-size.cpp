// Kata 16 – Kích thước cây con (duyệt theo thứ tự BFS ngược) | CSES 1674 Subordinates
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<int> par(n + 1, 0);
    vector<vector<int>> ch(n + 1);
    for (int i = 2; i <= n; i++) { cin >> par[i]; ch[par[i]].push_back(i); }
    vector<int> order = {1};                  // thứ tự BFS: cha luôn đứng trước con
    for (int i = 0; i < (int)order.size(); i++)
        for (int v : ch[order[i]]) order.push_back(v);
    vector<int> sz(n + 1, 1);
    for (int i = n - 1; i > 0; i--) sz[par[order[i]]] += sz[order[i]];
    for (int i = 1; i <= n; i++) cout << sz[i] - 1 << ' ';
    cout << '\n';
}
