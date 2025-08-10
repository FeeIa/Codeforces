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
    int n, m; cin>>n>>m;
    string s; cin>>s;
    v<v<ll>> g(n, v<ll>(m));
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin >> g[i][j];
        }
    }
    int x = 0, y = 0;
    for (char c:s) {
        ll sum = 0;
        if (c == 'D') {
            for (int col=0;col<m;col++){
                sum += g[x][col];
            }
            g[x][y] -= sum;
            x++;
        }
        else {
            for (int r=0;r<n;r++){
                sum += g[r][y];
            }
            g[x][y] -= sum;
            y++;
        }
    }
    // for last tile thats not included in the loop
    ll sum = 0;
    for (int i=0; i<m;i++){
        sum += g[n-1][i];
    }
    g[n-1][m-1] -= sum;
    
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++) {
            cout << g[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t; cin>>t;
    while (t--) solve();
    return 0;
}