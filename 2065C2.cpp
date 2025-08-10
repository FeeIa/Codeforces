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

ll binsearch(v<ll>& b, ll a, ll t) {
    ll l = 0, r = b.size() - 1;
    ll res = -1;
    while (l <= r) {
        ll m = l + (r-l)/2;
        if (b[m]-a >= t) {
            res = b[m];
            r = m-1;
        }
        else {
            l = m+1;
        }
    }
    return res;
}

void solve(){
    int n,m;cin>>n>>m;
    v<ll> a(n);
    for (int i=0;i<n;i++) cin >> a[i];
    v<ll> b(m);
    for (int i=0;i<m;i++) cin >> b[i];
    sort(b);
    a[0] = min(b[0] - a[0], a[0]);
    for (ll i=1;i<n;i++) {
        // bin search the b value that makes b - a min
        ll b_val = binsearch(b, a[i], a[i-1]);
        a[i] = min(b_val - a[i], a[i]);
        if (a[i] < a[i-1]) {
            a[i] = max(b_val - a[i], a[i]);
            if (a[i] < a[i-1]) {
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