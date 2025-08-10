#include <bits/stdc++.h>
#define ll long long
#define v vector
#define p pair
#define mp(x,y) make_pair(x,y)
#define sort(x) sort(be(x))
#define elif else if
#define be(x) x.begin(), x.end()
#define rbe(x) x.begin(), x.end()
const ll mod1 = 1e9+7;
const ll mod2 = 998244353;

using namespace std;

bool validate(ll k, v<p<ll,ll>> seg){
    ll l = 0, r = 0;
    for (p pair : seg) {
        l = max(l-k,pair.first);
        r = min(r+k,pair.second);
        if (l>r) return false;
    }
    return true;
}

void solve(){
    ll n;cin>>n;
    v<p<ll, ll>> seg(n);
    for (int i=0;i<n;i++){
        ll x, y; cin>>x>>y;
        seg[i] = mp(x,y);
    }

    ll mink = -1; ll maxk = 1e9;
    while ((maxk-mink) > 1) {
        ll mid = (maxk+mink)/2;
        if (validate(mid, seg)) maxk = mid;
        else mink = mid;
    }
    cout << maxk << endl;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while (t--) solve();
    return 0;
}