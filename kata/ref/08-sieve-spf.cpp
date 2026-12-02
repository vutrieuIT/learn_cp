// Kata 08 – Sàng ước nguyên tố nhỏ nhất (SPF) | CSES 1713 Counting Divisors
#include <bits/stdc++.h>
using namespace std;
const int MAXV = 1e6 + 1;
int spf[MAXV];
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    for (int i = 2; i < MAXV; i++)
        if (!spf[i])
            for (int j = i; j < MAXV; j += i)
                if (!spf[j]) spf[j] = i;
    int n; cin >> n;
    while (n--) {
        int x; cin >> x;
        int d = 1;
        while (x > 1) {                     // x = p1^e1 * p2^e2 ... → số ước = Π(e+1)
            int p = spf[x], e = 0;
            while (x % p == 0) x /= p, e++;
            d *= e + 1;
        }
        cout << d << '\n';
    }
}
