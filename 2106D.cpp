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
    int n, m; cin >> n >> m;
    vl a(n); read(a);
    vl b(m); read(b);

    // print(a);
    // print(b);

    // n = number of flowers in the garden
    // m = number of flowers to be collected

    // check if need to use the operation or not
    int pointer = 0;
    int collected = 0;

    for (int i = 0; i < n && pointer < m; i++) {
        if (a[i] >= b[pointer]) {
            collected++;
            pointer++;
        }
    }

    if (collected == m) {
        cout << 0 << endl;
        return;
    }

    // if need then think how to do this
    // im p sure the min k is among b

    // get the j-th flower that needs to be collected denoted as pref[j]
    vi pref(m, -1);
    pointer = 0;
    for (int i = 0; i < n && pointer < m; i++) {
        if (a[i] >= b[pointer]) {
            pref[pointer] = i;
            pointer++;
        }
    }

    // suff[j] is the min index (flower) in a s.t. collectable
    vi suff(m, -1);
    pointer = m-1;
    for (int i = n-1; i >= 0 && pointer >= 0; i--) {
        if (a[i] >= b[pointer]) {
            suff[pointer] = i;
            pointer--;
        }
    }

    ll ans = LLONG_MAX;
    for (int j = 0; j < m; j++) {
        bool ok = true;

        bool from_left = (j == 0) ? true : pref[j-1] != -1;
        bool from_right = (j == m-1) ? true : suff[j+1] != -1;

        if (from_left && from_right) {
            int left = (j == 0) ? -1 : pref[j-1];
            int right = (j == m-1) ? n : suff[j+1];
            if (left < right) {
                ans = min(ans, b[j]);
            }
        }
    }

    if (ans == LLONG_MAX) {
        cout << -1 << endl;
        return;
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