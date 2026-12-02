// Kata 29 – Prefix function (KMP) | CSES 1753 String Matching
#include <bits/stdc++.h>
using namespace std;
vector<int> prefixFunction(const string &s) {
    int n = s.size();
    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++) {
        int j = pi[i-1];
        while (j > 0 && s[i] != s[j]) j = pi[j-1];
        if (s[i] == s[j]) j++;
        pi[i] = j;
    }
    return pi;
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    string text, pat; cin >> text >> pat;
    string s = pat + '#' + text;              // '#' không xuất hiện trong chuỗi
    vector<int> pi = prefixFunction(s);
    int cnt = 0;
    for (int i = pat.size() + 1; i < (int)s.size(); i++) if (pi[i] == (int)pat.size()) cnt++;
    cout << cnt << '\n';
}
