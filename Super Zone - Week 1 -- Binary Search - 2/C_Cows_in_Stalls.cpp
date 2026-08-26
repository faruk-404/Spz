// https://codeforces.com/edu/course/2/lesson/6/3/practice/contest/285083/problem/C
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
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    auto ok = [&](int mid) {
        int aa = a[0];
        int cnt = 1;
        while (1) {
            auto it = lower_bound(a.begin(), a.end(), mid + aa);
            if (it == a.end())
                break;
            cnt++;
            if(cnt>=k)break;
            aa = *it;
        }
        return cnt >= k;
    };
    int l = 0, r = 1e12, mid, ans = 0;
    while (l <= r) {
        mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << '\n';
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