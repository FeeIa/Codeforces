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

void solve() {
    ll n; cin >> n;
    v<ll> mats(n), recs(n);
    for (ll i = 0; i < n; i++) cin >> mats[i];
    for (ll i = 0; i < n; i++) cin >> recs[i];
    ll count = 0;
    ll id;
    for (ll i = 0; i < n; i++) {
        if (mats[i] < recs[i]) {
            count++;
            id = i;
        }
        if (count >= 2) {
            cout << "NO" << endl;
            return;
        }
    }
    if (count == 0) {
        cout << "YES" << endl;
        return;
    }
    ll x = recs[id] - mats[id];
    for (ll i = 0; i < n; i++) {
        if (i != id && mats[i] - x < recs[i]) {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    ll t; cin >> t;
    
    while (t--) {
        solve();
    }
    
    return 0;
}