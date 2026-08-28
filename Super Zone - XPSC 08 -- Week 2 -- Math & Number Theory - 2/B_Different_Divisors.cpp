#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout << '\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
const int N = 1e6;
vector<bool> prime(N);
void sieve() {
    for (int i = 2; i * i <= N; i++) {
        if (prime[i])
            continue;
        for (int j = i + i; j < N; j += i)
            prime[j] = true;
    }
}
void solve() {
    int d;
    cin >> d;
    int n1, n2;
    for (int i = d + 1; 1; i++) {
        if (!prime[i]) {
            n1 = i;
            break;
        }
    }
    for (int i = n1 + d; 1; i++) {
        if (!prime[i]) {
            n2 = i;
            break;
        }
    }
    cout << n1 * n2 << nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    sieve();
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}