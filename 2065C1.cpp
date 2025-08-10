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
    int n,m;cin>>n>>m;
    v<ll> a(n);
    for (int i=0;i<n;i++) cin >> a[i];
    v<ll> b(m);
    for (int i=0;i<m;i++) cin >> b[i];

    v<ll> dp(n); dp[n-1] = max(a[n-1], b[0] - a[n-1]);
    for (int i=n-2;i>=0;i--){
        dp[i] = max(a[i], b[0] - a[i]);
        if (dp[i] > dp[i+1]) {
            dp[i] = min(a[i], b[0] - a[i]);
            if (dp[i] > dp[i+1]){
                cout << "NO" << endl;
                return;
            }
        }
    }
    cout << "YES" << endl;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t; cin>>t;
    while (t--) solve();
    return 0;
}