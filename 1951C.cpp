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
    ll n,m,k; cin>>n>>m>>k;
    v<ll> a(n);
    for (int i=0;i<n;i++){
        cin >> a[i];
    }
    sort(a);
    ll cost = 0;
    ll bought = 0;
    ll i = 0;
    ll increment = 0;
    while (bought < k) {
        bought += m;
        cost += (a[i] + increment) *  m;

        if (bought >= k) {
            cost -= (a[i] + increment) * (bought - k);
            bought -= (bought - k);
            break;
        }

        increment += m;
        i++;
    }
    cout << cost << endl;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
    
    return 0;
}