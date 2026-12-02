// Kata 07 – Lũy thừa nhanh, nghịch đảo modulo, nCr | CSES 1079 Binomial Coefficients
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;
const int MAXN = 1e6 + 5;
ll fact[MAXN], inv[MAXN];

ll power(ll a, ll b) {
    ll r = 1; a %= MOD;
    for (; b > 0; b >>= 1, a = a * a % MOD) if (b & 1) r = r * a % MOD;
    return r;
}
ll C(int n, int k) {
    if (k < 0 || k > n) return 0;
    return fact[n] * inv[k] % MOD * inv[n-k] % MOD;
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    fact[0] = 1;
    for (int i = 1; i < MAXN; i++) fact[i] = fact[i-1] * i % MOD;
    inv[MAXN-1] = power(fact[MAXN-1], MOD - 2);              // định lý Fermat nhỏ
    for (int i = MAXN - 1; i > 0; i--) inv[i-1] = inv[i] * i % MOD;
    int q; cin >> q;
    while (q--) { int a, b; cin >> a >> b; cout << C(a, b) << '\n'; }
}
