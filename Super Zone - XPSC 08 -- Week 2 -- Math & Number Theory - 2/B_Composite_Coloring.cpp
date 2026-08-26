// https://codeforces.com/problemset/problem/1332/B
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
vector<int> spf(N);
void SPF() {
    for (int i = 1; i < N; i++)
        spf[i] = i;
    for (int i = 2; i < N; i++) {
        if (spf[i] != i)
            continue;
        for (int j = i + i; j < N; j += i) {
            if (spf[j] == j)
                spf[j] = i;
        }
    }
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &i : a)
        cin >> i;
    map<int, int> mp;
    vector<int> ans(n);
    for (int i = 0; i < n; i++) {
        if(mp[spf[a[i]]]==0)mp[spf[a[i]]]=mp.size();
        ans[i] =mp[spf[a[i]]] ;
    }
    cout << mp.size() << nl;
    for (auto i : ans)
        cout << i << ' ';
    cout << '\n';
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    SPF();
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
