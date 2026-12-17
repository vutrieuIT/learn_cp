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

bool multi = 1;
// https://codeforces.com/problemset/problem/1702/E
// 1. n cặp số, n chẵn
// 2. mỗi số trong cặp số $n_1, n_2 \in {1..n}$
// 3. hỏi có thể chia thành 2 tập, mỗi tập không có 2 số giống nhau không

// giới hạn
// 1. $n \le 2e5$

// phân tích
// 1. nếu 1 cặp có 2 số giống nhau => fail do lúc nào cũng dính nhau
// 2. xét cặp {a, b}
//     - nếu có cặp khác cũng {a, b} ta không xét
//     - nếu có cặp {a, x}, {b, y} => x, y phải ở phía còn lại => lại xét như 1 cặp {x, y}
//         - nếu x == y => fail ==> chu trình 3
//         - x != y, chứng minh như trên
//         - => nhận ra chu trình lẻ không chia được => đồ thị 2 phía
struct DSU {
    vi p, size;
    DSU(int n): p(n), size(n, 1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    
    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if(a == b) return false;
        if (size[a] < size[b]) swap(a, b);
        p[b] = a;
        size[a] += size[b];
        return true;
    }
};

void solve() {
    int n; cin >> n;
    // dbg(n);
    DSU dsu = DSU(n+1);
    bool ok = true;
    vi cnt(n+1, 0);
    while(n--) {
        int x , y;
        cin >> x >> y;
        cnt[x]++, cnt[y]++;
        if (x == y || cnt[x] > 2 || cnt[y] > 2) ok = 0;
        if (!dsu.unite(x, y) && dsu.size[dsu.find(x)] % 2 == 1) ok = 0;
    }
    if (ok) cout << yes << endl;
    else cout << no << endl;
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