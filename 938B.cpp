#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define v vector

using namespace std;

int main(){
    ll n; cin >> n;
    v<ll> p(n);
    for (ll i = 0; i < n; i++) {
        cin >> p[i];
    }
    stable_sort(p.begin(), p.end());
    ll p1 = 1, p2 = 1e6 - 1;
    ll t = 0;

    for (ll i = 0; i < n; i++) {
        ll t1 = (p[i] - p1);
        ll t2 = (p2 - p[i]);

        if (t1 <= t2) {
            t += t1;
            p1 = p[i];
        }
        else {
            t += t2;
            p2 = p[i];
        }
    }
    cout << t;
    
    return 0;
}