#include <iostream>
#include <vector>
#include <cmath>
#define ll long long
#define v vector

using namespace std;

ll digsum(ll n) {
    ll sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main(){
    ll n; cin >> n;
    ll m = -1;
    int o = log10(n);
    ll l = (ll) pow(10, o);
    ll u = (ll) pow(10, o+1);
    o = (u-n < n-l) ? o+1 : o;

    for (ll i = o; i >= 0; i--) {
        ll num = pow(10, i);
        for (ll a = num; a >= num-9 && a > 0; a--) {
            ll b = n-a;
            if (b < 0) continue;
            m = max(m, digsum(a) + digsum(b));
        }
    }
    cout << m << endl;
    
    return 0;   
}  