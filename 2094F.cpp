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
    int n,m,k;cin>>n>>m>>k;
    v<v<int>> g(n,v<int>(m,0));
    int curr = 1;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            g[i][j] = curr;
            curr = curr % k + 1;
        }
    }
    // above will fail if n=m=k;
    bool ok = true;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if (i>0 && g[i][j] == g[i-1][j]) ok = false;
            if (j>0 && g[i][j] == g[i][j-1]) ok = false;
        }
    }
    if (!ok){
        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                g[i][j] = (i+j) % k + 1; // actl it'll be symm. matrix if its not ok
            }
        }
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cout << g[i][j] << ' ';
        }
        cout << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while(t--)solve();
    return 0;
}