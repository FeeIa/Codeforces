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

v<char> lowest_two(unordered_map<char,int> m) {
    int min_cnt = min({m['L'], m['I'], m['T']});
    int next_min_cnt = INT_MAX;
    for (auto& [c, cnt] : m){
        if (cnt > min_cnt && cnt < next_min_cnt) {
            next_min_cnt = cnt;
        }
    }

    if (next_min_cnt == INT_MAX){
        next_min_cnt = min_cnt;
    }
    
    vector<char> res;
    for (auto& [c, cnt] : m){
        if (cnt == min_cnt){
            res.push_back(c);
        }
    }
    if (next_min_cnt != min_cnt){
        for (auto& [c, cnt] : m) {
            if (cnt == next_min_cnt){
                res.push_back(c);
            }
        }
    }
    return res;
}

void solve(){
    int n;cin>>n;
    string s;cin>>s;

    if (n == 1){
        cout << "-1" << '\n';
        return;
    }

    unordered_map<char,int> m;
    m['L'] = 0; 
    m['I'] = 0;
    m['T'] = 0;
    for (char c:s){
        m[c]++;
    }

    int att = 2*n+1;
    v<int> ops;
    bool solved = false;
    while (att--){
        if (m['L'] == m['I'] && m['I'] == m['T']){
            solved = true;
            break;
        }

        v<char> lowest_cs = lowest_two(m);
        bool found = false;

        for (int j=0;j<lowest_cs.size();j++){
            for (int i=0;i<s.size()-1;i++){
                char c = lowest_cs[j];

                if (s[i] != c && s[i+1] != c && s[i] != s[i+1]){
                    s.insert(s.begin() + i+1, c);
                    m[c]++;
                    ops.push_back(i+1);
                    found = true;
                    break;
                }
            }

            if (found){
                break;
            }
        }

        if (!found) break;
    }
    if (!solved) cout << "-1\n";
    else{
        cout << ops.size() << '\n';
        for (int op : ops) cout << op << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while(t--)solve();
    return 0;
}