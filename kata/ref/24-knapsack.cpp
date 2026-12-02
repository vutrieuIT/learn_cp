// Kata 24 – Knapsack 0/1 (mảng 1 chiều, duyệt ngược) | CSES 1158 Book Shop
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, x; cin >> n >> x;
    vector<int> h(n), s(n);
    for (auto &v : h) cin >> v;
    for (auto &v : s) cin >> v;
    vector<int> dp(x + 1, 0);                 // dp[c] = số trang tối đa với tổng giá <= c
    for (int i = 0; i < n; i++)
        for (int c = x; c >= h[i]; c--)       // duyệt ngược để mỗi sách dùng tối đa 1 lần
            dp[c] = max(dp[c], dp[c - h[i]] + s[i]);
    cout << dp[x] << '\n';
}
