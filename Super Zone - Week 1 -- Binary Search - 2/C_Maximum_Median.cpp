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
    vector<int> a(n), aa;
    for (auto &i : a)
        cin >> i;
    sort(a.begin(), a.end());
    for (int i = n / 2; i < n; i++) {
        aa.push_back(a[i]);
    }
    auto ok = [&](int mid) {
        int cnt = 0;
        for (int i = 0; i < aa.size(); i++) {
            cnt += (max(mid, aa[i]) - aa[i]);
            if (cnt > k)
                break;
        }
        return (cnt <= k);
    };
    int l = 0, r = 1e11, mid, ans = 0;
    while (l <= r) {
        mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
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