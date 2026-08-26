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
    int ans = 0;
    for (int i = 2; i <= n; i++) {
        int cnt = 0;
        int nn = i;
        for (int j = 2; j * j <= nn; j++) {
            int cntt = 0;
            while (nn % j == 0) {
                nn /= j;
                cntt++;
            }
            if (cntt)
                cnt++;
        }
        if (nn > 1)
            cnt++;
        if (cnt == 2)
            ans++;
    }
    cout << ans << nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) {
        solve();
    }
    return 0;
}