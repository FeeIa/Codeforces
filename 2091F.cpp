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

float eu(int i1, int i2, int j1, int j2){
    int i_diff = abs(i1-i2);
    int j_diff = abs(j1-j2);

    return sqrt(pow(i_diff, 2) + pow(j_diff, 2));
}

void solve(){
    int n,m,d;cin>>n>>m>>d;
    v<v<bool>> has_hold(n, v<bool>(m, false)); // true = has, false = no
    for (int i=0;i<n;i++){
        string line;cin>>line;
        for (int j=0;j<m;j++){
            char hold = line[j];
            if (hold == 'X') has_hold[i][j] = true;
        }
    }

    v<v<int>> dp(n, v<int>(m)); // represents the ddifferent amount of route starting from grid[i][j];
    // start from top (i = level)
    for (int i=0;i<n;i++){
        for (int j1=0;j1<m;j1++){
            if (has_hold[i][j1]){
                for (int j2=0;j2<m;j2++){
                    if (has_hold[i+1][j2]){
                        cout << eu(i, i+1, j1, j2) << endl;
                    }
                }
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while(t--) solve();
    return 0;
}