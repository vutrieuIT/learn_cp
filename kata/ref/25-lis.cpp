// Kata 25 – LIS O(n log n) | CSES 1145 Increasing Subsequence (tăng ngặt)
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<int> d;                            // d[k] = phần tử cuối nhỏ nhất của dãy tăng độ dài k+1
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        auto it = lower_bound(d.begin(), d.end(), x);   // tăng ngặt: lower_bound; không giảm: upper_bound
        if (it == d.end()) d.push_back(x); else *it = x;
    }
    cout << d.size() << '\n';
}
