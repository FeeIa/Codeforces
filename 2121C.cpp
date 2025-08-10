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
    vector<vi> matrix(n, vi(m));
    int MX = -INT_MAX;
    vector<pii> LOCS;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
            if (matrix[i][j] > MX) {
                MX = matrix[i][j];
                LOCS.clear();
                LOCS.emplace_back(mp(i,j));
            }
            elif (matrix[i][j] == MX) {
                LOCS.emplace_back(mp(i,j));
            }
        }
    }
    if (n == 1 || m == 1) {
        cout << MX - 1 << endl;
        return;
    }
    unordered_map<int,int> c_freq(m), r_freq(n);
    for (auto& p : LOCS) {
        c_freq[p.second]++;
        r_freq[p.first]++;
    }
    if (n == 1 || m == 1) {
        cout << MX - 1 << endl;
        return;
    }
    vi row_max(n, -INT_MAX), col_max(m, -INT_MAX);
    int ans = MX;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            row_max[i] = max(row_max[i], matrix[i][j]);
            col_max[j] = max(col_max[j], matrix[i][j]);
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int count = r_freq[i] + c_freq[j];
            if (matrix[i][j] == MX) count--;
            if (count == LOCS.size()) {
                int max_op = max(row_max[i] - 1, col_max[j] - 1);
                ans = min(ans, max_op);
            }
        }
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