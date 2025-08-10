#include <bits/stdc++.h>
#define ll long long
#define v vector
#define sort(x) sort(be(x))
#define elif else if
#define be(x) x.begin(), x.end()
#define rbe(x) x.begin(), x.end()
const ll mod1 = 1e9+7;
const ll mod2 = 998244353;

using namespace std;

void solve(){
    int n;cin>>n;
    v<ll> a(n+1);
    for (int i=1;i<=n;i++) cin>>a[i];
    int p=n;
    ll res = -1e18;
    // reversing just makes the sum turn negative when u take the difference
    for (int i=1;i<=n;i++){
        ll s = 0;
        for (int i=1;i<=p;i++) s += a[i];
        if (i==1) res = max(res,s);
        else res = max(res, max(s, -s));
        for (int i=1;i<p;i++) a[i] = (a[i+1]-a[i]);
        p--;
    }
    cout << res << '\n';
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while (t--){
        solve();
    }
    return 0;
}