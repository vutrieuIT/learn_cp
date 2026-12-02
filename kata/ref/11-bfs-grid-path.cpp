// Kata 11 – BFS trên lưới + truy vết đường đi | CSES 1193 Labyrinth
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<string> g(n);
    for (auto &s : g) cin >> s;
    const int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1};
    const char dch[4] = {'U', 'D', 'L', 'R'};
    vector<vector<int>> from(n, vector<int>(m, -1));   // hướng đã đi để tới ô; 4 = ô xuất phát
    int sr = 0, sc = 0, er = 0, ec = 0;
    for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) {
        if (g[i][j] == 'A') sr = i, sc = j;
        if (g[i][j] == 'B') er = i, ec = j;
    }
    queue<pair<int,int>> q;
    q.push({sr, sc}); from[sr][sc] = 4;
    while (!q.empty()) {
        auto [r, c] = q.front(); q.pop();
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
            if (g[nr][nc] == '#' || from[nr][nc] != -1) continue;
            from[nr][nc] = d; q.push({nr, nc});
        }
    }
    if (from[er][ec] == -1) { cout << "NO\n"; return 0; }
    string path;
    for (int r = er, c = ec; from[r][c] != 4; ) {
        int d = from[r][c];
        path += dch[d];
        r -= dr[d]; c -= dc[d];
    }
    reverse(path.begin(), path.end());
    cout << "YES\n" << path.size() << '\n' << path << '\n';
}
