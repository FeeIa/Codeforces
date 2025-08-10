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

void solve() {
    ll n, k; cin >> n >> k;
    vl a(n); read(a);
    vl b(n); read(b);

    // print(a);
    // print(b);

    // n non-neg integers, if -1 --> missing element

    // run through the a and b to see if a sum can be derived
    int x = -1;
    for (int i = 0; i < n; i++) {
        if (b[i] != -1) {
            // conflicting sum, then no possible b
            if (x != -1 && a[i] + b[i] != x) {
                cout << 0 << endl;
                return;
            }

            x = a[i] + b[i];
        }
    }

    // a sum is found
    if (x != -1) {
        for (int i = 0; i < n; i++) {
            // check if b can be constructed s.t. <= k and > 0
            if (x - a[i] > k || x - a[i] < 0) {
                cout << 0 << endl;
                return;
            }
        }
        cout << 1 << endl;
    }
    else {
        // find min and max elem of a
        ll min_e = LLONG_MAX, max_e = -LLONG_MAX;
        for (ll& num : a) {
            min_e = min(min_e, num);
            max_e = max(max_e, num);
        }

        // ll ans = 0;
        // ll x = k + min_e;
        // while (true) {
        //     if (x - min_e <= k && x - max_e >= 0) {
        //         ans++;
        //         x--;
        //     }
        //     else {
        //         break;
        //     }
        // }
        // above too slow i just realized
        
        ll lower = max_e;
        ll upper = k + min_e;
        ll ans = (upper >= lower) ? (upper - lower + 1) : 0;

        cout << ans << endl;
    }
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}