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
    int n,m,l,r;cin>>n>>m>>l>>r;
    int diff = n - m;
    while (diff > 0){
        if (l + 1 <= 0){
            l += 1;
        }
        else if (r - 1 >= 0){
            r -= 1;
        }
        diff--;
    }
    cout << l << " " << r << '\n';
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while(t--)solve();
    return 0;
}