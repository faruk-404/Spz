// https://codeforces.com/edu/course/2/lesson/6/2/practice/contest/283932/problem/H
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
    string s;
    cin >> s;
    int nb, ns, nc;
    cin >> nb >> ns >> nc;
    int pb, ps, pc;
    cin >> pb >> ps >> pc;
    int r;
    cin >> r;
    int B = count(s.begin(), s.end(), 'B');
    int S = count(s.begin(), s.end(), 'S');
    int C = count(s.begin(), s.end(), 'C');
    auto ok = [&](int mid) {
        int cnt = ((max((mid * B), nb)) - nb) * pb;
        cnt += ((max((mid * S), ns)) - ns) * ps;
        cnt += ((max((mid * C), nc)) - nc) * pc;
        return cnt <= r;
    };
    int l = 0, rr = 1e14 + 6, mid, ans = 0;
    while (l <= rr) {
        mid = l + (rr - l) / 2;
        if (ok(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            rr = mid - 1;
        }
    }
    cout << ans << nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}