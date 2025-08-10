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

template<typename T> void read(vector<T> v) {for (auto& x : v) cin >> x;}
template<typename T> void print(const vector<T>& v) {for (const auto& x : v) cout << x << ' '; cout << endl;}

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
ll rand_int(ll a, ll b) {return uniform_int_distribution<ll>(a, b)(rng);}

void solve() {
    ll n, x, k; cin >> n >> x >> k;
    string s; cin >> s;

    int pointer = 0;
    ll ans = 0;

    // Process initial sequence to reach the first 0
    bool found_first = false;
    while (pointer < len(s)) {
        char& c = s[pointer];
        if (c == 'L') x--;
        if (c == 'R') x++;
        pointer++;
        k--;

        if (x == 0) {
            found_first = true;
            ans++;
            break;
        }
    }

    if (!found_first) {
        cout << 0 << endl;
        return;
    }

    // Get how many steps it takes to reach the second 0
    pointer = 0;
    ll required = 0;
    bool found = false;
    while (pointer < len(s)) {
        char& c = s[pointer];
        if (c == 'L') x--;
        if (c == 'R') x++;
        pointer++;
        required++;

        if (x == 0) {
            found = true;
            break;
        }
    }

    if (found) ans += (ll) (k / required);

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}