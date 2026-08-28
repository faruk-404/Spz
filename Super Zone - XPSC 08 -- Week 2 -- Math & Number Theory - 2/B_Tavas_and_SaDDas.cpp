// https://codeforces.com/problemset/problem/535/B
#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define nf cout<<'\n'
#define int long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()

void solve(){
    string s;cin>>s;
    int ans=0;
    for(int i=1;i<=s.size();i++) ans+=(1LL<<i);

    reverse(s.begin(),s.end());
    
    for(int i=0;i<s.size();i++){
        if(s[i]=='4') ans-=(1LL<<i);
    }
    cout<<ans<<nl;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--){solve();}
    return 0;
}