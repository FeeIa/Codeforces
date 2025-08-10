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
    ll n,s,x; cin>>n>>s>>x;
    vl A(n+1);
    vl pref(n+1);
    for (int i = 1; i <= n; i++) {
        cin >> A[i];
        pref[i] = pref[i - 1] + A[i];
    }
    ll ans = 0;
    int l = 1;
    map<ll, ll> p_map; // NOTE: unordered_map uses hashing lookup, so it slows down as more keys are added
    // map uses balanced binary tree, so it's always O(logn) lookup, wont degrade overtime
    for (int i = 1; i <= n; i++) {
        if (A[i] > x) {
            p_map.clear();
            l = i+1;
        }
        elif (A[i] == x) {
            while (l <= i) {
                p_map[pref[l-1]]++;
                l++;
            }
        }
        // find l, r s.t.
        // p[r] - p[l] = s
        // ==> p[r] - s = p[l]
        // p[r] - s should be a previous prefix sum
        ans += p_map[pref[i] - s];
    }
    cout << ans << endl;


    // below too slow, N^2
    // ll n,s,x; cin>>n>>s>>x;
    // vl A(n+1);
    // unordered_map<ll, vi> p_map; // stores the ending of the pref sum
    // // vector<pii> res;
    // ll p = 0;
    // p_map[0].push_back(0); // jz for base case
    // // we use 1-indexing
    // ll ans = 0;
    // for (int i = 1; i <= n; i++) {
    //     cin >> A[i];
    //     p += A[i];
    //     // find l, r s.t.
    //     // p[r] - p[l] = s
    //     // ==> p[r] - s = p[l]
    //     // p[r] - s should be a previous prefix sum
    //     if (p_map.find(p-s) != p_map.end()) {
    //         // the end+1 here becomes the start of the segment
    //         for (int& l : p_map[p-s]) {
    //             // res.emplace_back(l+1, i);

    //             int le = l+1, ri = i;
    //             // cout << l << " " << r << endl;
    //             ll M = LLONG_MIN;
    //             for (int j = le; j <= ri; j++) {
    //                 M = max(M, A[j]);
    //             }
    //             if (M == x) ans++;
    //         }
    //     } 
    //     p_map[p].push_back(i);
    // }
    // // if (res.empty()) {
    // //     cout << 0 << endl;
    // //     return;
    // // }
    // // for (auto& X : res) {
    // //     int l = X.first, r = X.second;
    // //     // cout << l << " " << r << endl;
    // //     ll M = LLONG_MIN;
    // //     for (int i = l; i <= r; i++) {
    // //         M = max(M, A[i]);
    // //     }
    // //     if (M == x) ans++;
    // // }
    // cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}