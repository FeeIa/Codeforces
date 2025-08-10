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

void printops(vector<pii>& ops) {
    for (auto& [k, v] : ops) {
        cout << k << " " << v << endl;
    }
}

void solve() {
    int n; cin >> n;
    vi A(n), B(n); read(A); read(B);
    // number from 1 to 2n appears distinctly in a and b
    // want a_i < a_(i+1) and b_i < b_(i+1)
    // want a_i < b_i
    int k = 0;
    vector<pii> ops;
    // bubble sort? O(N^2), worst case is just N(N-1)/2
    for (int i = 0; i < n; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (A[j] > A[j+1]) {
                swap(A[j], A[j+1]);
                k++;
                ops.emplace_back(mp(1, j+1));
                swapped = true;
            }
        }
        if (!swapped) break;
    }

    for (int i = 0; i < n; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (B[j] > B[j+1]) {
                swap(B[j], B[j+1]);
                k++;
                ops.emplace_back(mp(2, j+1));
                swapped = true;
            }
        }
        if (!swapped) break;
    }

    // max ops from above is 40*39/2*2 = 1560

    // printops(ops);
    for (int i = 0; i < n; i++) {
        int a = A[i], b = B[i];
        if (a > b) {
            k++;
            ops.emplace_back(mp(3, i + 1));
        }
    }

    cout << k << endl;
    printops(ops);
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}