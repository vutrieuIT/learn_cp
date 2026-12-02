// Kata 28 – Lũy thừa ma trận | CSES 1722 Fibonacci Numbers
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;
using Mat = vector<vector<ll>>;
Mat mul(const Mat &A, const Mat &B) {
    int n = A.size();
    Mat C(n, vector<ll>(n, 0));
    for (int i = 0; i < n; i++)
        for (int k = 0; k < n; k++)
            for (int j = 0; j < n; j++)
                C[i][j] = (C[i][j] + A[i][k] * B[k][j]) % MOD;
    return C;
}
Mat power(Mat A, ll e) {
    int n = A.size();
    Mat R(n, vector<ll>(n, 0));
    for (int i = 0; i < n; i++) R[i][i] = 1;
    for (; e > 0; e >>= 1, A = mul(A, A)) if (e & 1) R = mul(R, A);
    return R;
}
int main() {
    ll n; cin >> n;
    Mat M = {{1, 1}, {1, 0}};                 // [F(k+1), F(k)] = M^k * [1, 0]
    cout << power(M, n)[0][1] << '\n';
}
