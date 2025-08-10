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
    // do sieve to generate primes
    vector<bool> a(n + 1, true); a[0] = a[1] = false;
    vector<int> next_prime(n + 1);
    int prev = 0;
    for (int i = 2; i <= n; i++) {
        if (a[i]) {
            next_prime[prev] = i;
            for (int j = 2*i; j <= n; j += i) {
                a[j] = false;
            }
            prev = i;
        }
    }
    // print(a);
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i]) {
            // i = 1 + p1 + p2
            // p1 + p2 = i - 1;
            int tgt = i - 1;
            // want tgt to be sum of two primes
            // cout << tgt << endl;
            // tgt is always even
            // goldbach states that every even can be expressed as two primes
            int hlf = tgt / 2;
            int l = hlf, r = hlf;
            // cout << tgt << endl;
            while (l-- && r++) {
                if (a[l] && a[r] && next_prime[l] == r) {
                    ans++;
                    // cout << "FOUND" << endl;
                    break;
                }
            }
        }
    }

    cout << (ans >= k ? "YES" : "NO") << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    // cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}