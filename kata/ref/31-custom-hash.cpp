// Kata 31 – Custom hash cho unordered_map | CSES 1640 Sum of Two Values
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct chash {
    size_t operator()(uint64_t x) const {
        // static: R tính 1 lần, mọi lời gọi dùng chung → cùng key luôn cùng bucket
        static const uint64_t R = chrono::steady_clock::now().time_since_epoch().count();
        x ^= R;                    // giấu key bằng seed ngẫu nhiên
        x *= 0x9e3779b97f4a7c15;   // số lẻ (tỉ lệ vàng × 2^64): lan bit thấp lên cao
        return x ^ (x >> 32);      // kéo bit cao (trộn kỹ) xuống phần thấp
    }
};
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; ll x; cin >> n >> x;
    unordered_map<ll, int, chash> pos;   // giá trị → vị trí (1-based)
    pos.reserve(n);
    for (int i = 1; i <= n; i++) {
        ll a; cin >> a;
        auto it = pos.find(x - a);         // find, KHÔNG dùng pos[x - a]
        if (it != pos.end()) { cout << it->second << ' ' << i << '\n'; return 0; }
        pos[a] = i;                        // thêm SAU khi tìm → không tự ghép với chính nó
    }
    cout << "IMPOSSIBLE\n";
}
