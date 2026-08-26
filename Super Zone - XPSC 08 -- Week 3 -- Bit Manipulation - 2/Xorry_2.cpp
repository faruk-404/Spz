// https://www.codechef.com/problems/XORRY2
#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout << '\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()

void solve() {
    int n;
    cin >> n;
    n = (n ^ (1 << __lg(n)));
    if (__lg(n) == 0)
        cout << 1 << nl;
    else {
        cout << (1 << (__lg(n) + 1 - __builtin_popcount(n))) << nl;
    }
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}