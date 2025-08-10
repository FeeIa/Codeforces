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
    int n, m, k; cin >> n >> m >> k;
    // n = string length
    // m = spots
    // k = ability cover span
    string s; cin >> s;
    int l = 0, r = n - 1;
    // count the initial consecutive using two pointers
    vector<pii> intr;
    int ptr1 = 0, ptr2 = 0;
    while (ptr1 < n && ptr2 < n) {
        if (s[ptr1] != '0') {
            ptr1++;
        }
        else {
            ptr2 = ptr1;
            
            while (ptr2 < n && s[ptr2] == '0') {
                ptr2++;
            }

            intr.emplace_back(mp(ptr1, ptr2 - 1));
            ptr1 = ptr2;
        }
    }

    vector<bool> weak(n);
    unordered_map<int, bool> head;
    unordered_map<int, int> tail; // [start] = end
    for (auto& p : intr) {
        tail[p.first] = p.second;
        head[p.first] = true;
        for (int i = p.first; i <= p.second; i++) {
            weak[i] = true;
        }
    }

    int ptr3 = 0;
    int ans = 0;
    int end = 0; 
    while (ptr3 < n) {
        if (!weak[ptr3]) {
            ptr3++;
        }
        else {
            if (head[ptr3]) end = tail[ptr3];

            int start = ptr3;
            int spots = end - start + 1;

            // cast starting at (end - (spots + m)) if need
            if (spots >= m) {
                int cast_start = end - (spots - m);
                int kl = k;

                while (kl > 0 && cast_start < n) {
                    if (head[cast_start]) end = tail[cast_start];

                    weak[cast_start] = false;
                    cast_start++;
                    kl--;
                }

                ptr3 = cast_start;
                ans++;

                continue;
            }

            ptr3 = end + 1;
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