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
    v<v<int>> g(n+1, v<int>(n+1));
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++) cin>>g[i][j];
    }
    v<bool> used(2*n+1);
    v<int> p(2*n+1);

    for (int i=2;i<=2*n;i++){
        if (i % 2 == 0){
            p[i] = g[i/2][i/2];
            used[g[i/2][i/2]] = true;
        }
        else{
            int opt_1 = g[i/2][i - (i/2)];
            int opt_2 = g[i - (i/2)][i/2];

            if (used[opt_1] == false){
                p[i] = opt_1;
                used[opt_1] = true;
            }
            else{
                p[i] = opt_2;
                used[opt_2] = true;
            }
        }
    }

    for (int i = 1;i<=2*n;i++){
        if (used[i] == false){
            p[1] = i;
        }
    }

    for (int i = 1;i<=2*n;i++){
        cout << p[i] << ' ';
    }
    cout << endl;
}   

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while (t--){
        solve();
    }
    return 0;
}