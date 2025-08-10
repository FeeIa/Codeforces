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
    string s;cin>>s;
    for (int i=0;i<s.length()-1;i++){
        if (s[i] == s[i+1]){
            cout << "1" << endl;;
            return;
        }
    }
    cout << s.length() << endl;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while (t--) solve();
    return 0;
}