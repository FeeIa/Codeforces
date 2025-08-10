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
    v<ll> a(n); for(int i=0;i<n;i++)cin>>a[i];
    v<v<int>> bin_a(n, v<int>(30, 0));
    v<int> ones(30, 0);
    v<int> zeros(30, 0);

    // get binary, index 0 is the right-most bit
    for (int i=0;i<n;i++){
        int curr = 1;

        for (int b=0;b<30;b++){
            if (a[i] & curr){
                bin_a[i][b]++;
                ones[b]++;
            }
            else{
                zeros[b]++;
            }
            curr = curr<<1;
        }
    }

    // DELETE LATER
    // for (int i=0;i<n;i++){
    //     for (int j=0;j<30;j++){
    //         cout << bin_a[i][j];
    //     }
    //     cout << endl;
    // }

    const ll INF = (1LL<<62);
    ll best = -INF;
    int bestIdx = -1;

    for (int i=0;i<n;i++){
        ll sum = 0;
        for (int b=0;b<30;b++){
            if (bin_a[i][b] == 1){
                sum += (ll)zeros[b] << b; // shift bit to the left (power of two) for the actual number contrib.
            }
            else{
                sum += (ll)ones[b] << b;
            }
        }
        if (sum > best){
            best = sum;
            bestIdx = i;
        }
    }
    cout << best << '\n';
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while (t--){
        solve();
    }
    return 0;
}