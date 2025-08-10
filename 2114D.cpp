#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops")
using namespace std;

#define all(x) x.begin(), x.end()
#define allr(x) x.rbegin(), x.rend()
#define sza(x) (int) x.size()
#define len(x) x.length()
#define sortinc(x) sort(all(x))
#define sortdec(x) sort(all(x), greater<>())
#define elif else if
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define endl '\n'

typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

const ll MOD1 = 1e9+7;
const ll MOD2 = 998244353;
const ld PI = acos(-1);

ll gcd(ll a, ll b) {return b != 0 ? gcd(b, a % b) : a;}
ll lcm(ll a, ll b) {return a * b / gcd(a, b);}
ll powmod(ll a, ll b, ll mod) {ll res = 1; a %= mod; assert(b >= 0); for (; b > 0; b >>= 1) {if (b & 1) res = res * a % mod; a = a * a % mod;} return res;}

template<typename T> void read(vector<T>& v) {for (auto& x : v) cin >> x;}
template<typename T> void print(const vector<T>& v) {for (const auto& x : v) cout << x << ' '; cout << endl;}

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
ll rand_int(ll a, ll b) {return uniform_int_distribution<ll>(a, b)(rng);}

ll findx(vector<pll>& p, ll y) {
    for (auto& pair : p) {
        if (pair.second == y) {
            return pair.first;
        }
    }
}

ll findy(vector<pll>& p, ll x) {
    for (auto& pair : p) {
        if (pair.first == x) {
            return pair.second;
        }
    }
}

void solve() {
    int n; cin >> n;

    // observe:
    // choose the rectangle with the amount of monsters eliminated
    // while minimizing the amount of wasted cell
    // move the monster located at the "edges" will be the trick obviously
    // moving the monster in the center won't do anything

    // x = row
    // y = col
    vector<pll> p(n);
    vl xs(n);
    vl ys(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i].first >> p[i].second;
        xs[i] = p[i].first;
        ys[i] = p[i].second;
    }

    sortinc(xs);
    sortinc(ys);

    // first min and max for x and y
    ll a = xs[0], b = xs[xs.size() - 1];
    ll c = ys[0], d = ys[ys.size() - 1];

    // cout << a << b << c << d << endl;

    // init area, no moving
    ll init = (b-a+1)*(d-c+1);

    // Find the second min and max for x and y
    ll a2 = xs.size() > 1 ? xs[1] : a;
    ll b2 = xs.size() > 1 ? xs[xs.size() - 2] : b;
    ll c2 = ys.size() > 1 ? ys[1] : c;
    ll d2 = ys.size() > 1 ? ys[ys.size() - 2] : d;

    // cout << a2 << b2 << c2 << d2 << endl;

    // lambda to check if can place within a rectangle (xl,xh,yl,yh)
    auto can_place = [&](ll xl, ll xh, ll yl, ll yh) {
        return (xh-xl+1)*(yh-yl+1) != n-1;
    };

    ll ans = init;

    // move a to a2
    ll y = findy(p, a);
    ll l = (y == c) ? c2 : c;
    ll r = (y == d) ? d2 : d;
    if (can_place(a2, b, l, r)) {
        ll new_ar = (b-a2+1)*(r-l+1);
        ans = min(ans, new_ar);
    }
    else {
        // increasing one of the side length
        ll new_ar1 = (1 + b-a2+1)*(r-l+1);
        ll new_ar2 = (b-a2+1)*(1 + r-l+1);
        ans = min({ans, new_ar1, new_ar2});
    }

    // move b to b2
    y = findy(p, b);
    l = (y == c) ? c2 : c;
    r = (y == d) ? d2 : d;
    if (can_place(a, b2, l, r)) {
        ll new_ar = (b2-a+1)*(r-l+1);
        ans = min(ans, new_ar);
    }
    else {
        // increasing one of the side length
        ll new_ar1 = (1 + b2-a+1)*(r-l+1);
        ll new_ar2 = (b2-a+1)*(1 + r-l+1);
        ans = min({ans, new_ar1, new_ar2});
    }

    // move c to c2
    ll x = findx(p, c);
    ll up = (x == a) ? a2 : a;
    ll dw = (x == b) ? b2 : b;
    if (can_place(up, dw, c2, d)) {
        ll new_ar = (dw-up+1)*(d-c2+1);
        ans = min(ans, new_ar);
    }
    else {
        // increasing one of the side length
        ll new_ar1 = (1 + dw-up+1)*(d-c2+1);
        ll new_ar2 = (dw-up+1)*(1 + d-c2+1);
        ans = min({ans, new_ar1, new_ar2});
    }

    // move d to d2
    x = findx(p, d);
    up = (x == a) ? a2 : a;
    dw = (x == b) ? b2 : b;
    if (can_place(up, dw, c, d2)) {
        ll new_ar = (dw-up+1)*(d2-c+1);
        ans = min(ans, new_ar);
    }
    else {
        // increasing one of the side length
        ll new_ar1 = (1 + dw-up+1)*(d2-c+1);
        ll new_ar2 = (dw-up+1)*(1 + d2-c+1);
        ans = min({ans, new_ar1, new_ar2});
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}