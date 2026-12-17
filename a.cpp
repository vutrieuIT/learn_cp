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
// https://codeforces.com/problemset/problem/1833/E
// 1. cho n người
// 2. mảng a là những người mà người i nhớ
// 3. tính số điệu nhảy vòng tròn

// giới hạn
// $n \le 2e5$

// phân tích
// 1. các người nhớ nhau sẽ gom thành 1 nhóm
// 2. số nhóm đó sẽ là tối đa điệu nhảy có được
// 3. số tối thiểu là ghép các nhóm lại với nhau
//     - không thể hợp nhóm khi nhóm đó là 1 vòng khép kín
//         -  2 3 1 5 4 7 6 => min 2 nhóm do 1 - 2 - 3 đã khép
// 4. bài DSU
//     - số component => max nhóm
//     - số lần không thể gộp + 1 => min nhóm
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
        if(size[a] < size[b]) swap(a, b);
        p[b] = a;
        size[a] += size[b];
        return true;
    }
};
void solve() {
    int n; cin >> n;
    vi a(n+1);
    DSU dsu = DSU(n+1);
    int mn = 0, mx = n, cnt = 0;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        if(dsu.unite(i, a[i])) {
            mx--;
        } else if (i != a[a[i]]) {
            mn++;
            cnt += dsu.size[dsu.find(i)];
        }
    }
    cout << (cnt == n ? mn : mn + 1) << ' ' << mx << endl;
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