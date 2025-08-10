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
    int n, k; cin >> n >> k;
    vl a(n); read(a); // where the bars r located

    // n = the number of bars
    // k = the max amount of closed bars at once

    sortinc(a); // sort the bar in increasing order

    // build a sub interval?
    int l = n - k + 1;
    int r = n + k + 1;
    vector<pll> intervals;

    for (int i = l; i <= r; i++) {
        int x = i / 2;
        int y = (i + 1) / 2;

        intervals.pb(mp(a[x-1], a[y-1]));
    }

    sort(intervals.begin(), intervals.end());

    ll tot = 0;
    ll curr_l = intervals[0].ff, curr_r = intervals[0].ss;
    for (int i = 1; i < intervals.size(); i++) {
        ll le = intervals[i].ff;
        ll ri = intervals[i].ss;
        if (le <= curr_r + 1) {
            curr_r = max(curr_r, ri);
        }
        else {
            tot += (curr_r - curr_l + 1);
            curr_l = le;
            curr_r = ri;
        }
    }
    tot += (curr_r - curr_l + 1);
    cout << tot << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}