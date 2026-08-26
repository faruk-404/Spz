// https://codeforces.com/problemset/problem/1420/B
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
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    map<int, int> mp;
    for (auto i : a)
        mp[__lg(i)]++;
    int ans = 0;
    auto sum = [&](int nn) { return (nn * (nn - 1) / 2); };
    for (auto [x, y] : mp) {
        ans += sum(y);
    }
    cout << ans << nl;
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