// Kata 05 – Stack đơn điệu | CSES 1645 Nearest Smaller Values
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n + 1), st;              // st chứa chỉ số, a[st[...]] tăng ngặt
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        while (!st.empty() && a[st.back()] >= a[i]) st.pop_back();
        cout << (st.empty() ? 0 : st.back()) << ' ';
        st.push_back(i);
    }
    cout << '\n';
}
