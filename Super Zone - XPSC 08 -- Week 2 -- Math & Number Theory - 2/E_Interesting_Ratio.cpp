// https://codeforces.com/problemset/problem/2091/E
#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout << '\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
const int N = 1e7 + 2;
vector<int> cnt(N);
void harmonic() {
    for (int i = 2; i < N; i++) {
        if (cnt[i])
            continue;
        for (int j = i; j < N; j += i)
            cnt[j]++;
    }
    for (int i = 2; i < N; i++)
        cnt[i] += cnt[i - 1];
}

void solve() {
    int n;
    cin >> n;
    cout << cnt[n] << nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    harmonic();
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}