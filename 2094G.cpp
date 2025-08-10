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

deque<ll> arr;
ll curr_rizz = 0;
ll sum_n = 0;
bool was_reversed = false;

void on_cyclic(){
    ll moved_elem;

    if (was_reversed){
        moved_elem = arr.front();
        arr.pop_front();
        arr.push_back(moved_elem);
    }
    else{
        moved_elem = arr.back();
        arr.pop_back();
        arr.push_front(moved_elem);
    }

    curr_rizz += sum_n - (arr.size())*moved_elem;
}

void on_reverse(){
    // FIGURE OUT A MATH FORMULA FOR THE CHANGE IN RIZZINESS
    curr_rizz = sum_n * (arr.size() + 1) - curr_rizz;
    was_reversed = !was_reversed;
}

void on_append(ll k){
    if (was_reversed){
        arr.push_front(k);
    }
    else{
        arr.push_back(k);
    }

    curr_rizz += k * arr.size();
    sum_n += k;
}

void solve(){
    int q;cin>>q;
    arr.clear();
    curr_rizz = 0;
    sum_n = 0;
    was_reversed = false;
    // BRO IF ORGO TO RESET THIS

    while (q--){
        int s;cin>>s;
        if (s == 3){
            ll k;cin>>k;
            on_append(k);
        }
        if (s == 1){
            on_cyclic();
        }
        if (s == 2){
            on_reverse();
        }
        cout << curr_rizz << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int t;cin>>t;
    while(t--)solve();
    return 0;
}