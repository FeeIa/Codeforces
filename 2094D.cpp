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
    string p;cin>>p;
    string s;cin>>s;

    v<char> c; v<int> occ; // char on the i-th partition + its occurences before the next partition
    c.push_back(p[0]);
    occ.push_back(1);
    char last = p[0];

    for (int i=1;i<p.length();i++){
        if (p[i] != last){
            last = p[i];
            c.push_back(p[i]);
            occ.push_back(1);
        }
        else{
            occ[occ.size() - 1]++;
        }
    }

    int poi = 0, curr_occ = 0;
    char last_s = s[0];

    if (last_s != c[poi]){
        cout << "NO" << '\n';
        return;
    }

    for (int i=0;i<s.length();i++){
        if (last_s == s[i]){
            curr_occ++;
            if (curr_occ > 2 * occ[poi]){
                cout << "NO" << '\n';
                return;
            }
        }
        else{
            if (curr_occ < occ[poi]){
                cout << "NO" << '\n';
                return;
            }
            last_s = s[i];
            poi++;
            if (last_s != c[poi]){
                cout << "NO" << '\n';
                return;
            }
            curr_occ = 1;
        }
    }

    if (poi != c.size() - 1 || curr_occ < occ[poi]){
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << '\n';
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while (t--){
        solve();
    }
    return 0;
}