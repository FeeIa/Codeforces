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
    int n; cin >> n;
    vl a(n), b(n);
    read(a); read(b);
    // print(a); print(b);

    // observe: the only way a valid permutation reverse can be formed is that:
    // there exists floor(n/2) indices i,j s.t. a[i] = b[j], and a[j] = b[i]
    // if so, we can just make order them properly
    // if odd, then one is allowed to be standalone

    // store a_idx[i] ---
    // store b_idx[i] as where the i-th number of b appears in the permutation (1 to n idx)
    vl a_idx(n+1), b_idx(n+1);
    for (int i = 0; i < n; i++) {
        a_idx[a[i]] = i+1;
        b_idx[b[i]] = i+1;
    }

    // print(a_idx);
    // print(b_idx);

    // operate
    int curr = 1;
    int ops = 0;
    bool can_same = true;
    vector<pii> opers;
    while (curr <= n / 2) {
        int curr_a = a[curr-1];
        int curr_b = b[curr-1];

        // find where the "reverse pair" is
        int rpair_idx_a = a_idx[curr_b];
        int rpair_idx_b = b_idx[curr_a];

        // impossible to form a reverse
        if (rpair_idx_a != rpair_idx_b) {
            cout << -1 << endl;
            return;
        }
        if (rpair_idx_a == curr) {
            // if same and is even numbered, then imposs
            if (n % 2 == 0) {
                cout << -1 << endl;
                return;
            }
            // if odd and can same still
            else {
                if (can_same) {
                    // switch to mid floor(n/2)-th pos
                    int temp_a = a[rpair_idx_a-1];
                    int temp_b = b[rpair_idx_b-1];
                    a_idx[temp_a] = n/2+1;
                    b_idx[temp_b] = n/2+1;
                    a_idx[a[n/2]] = rpair_idx_a;
                    b_idx[b[n/2]] = rpair_idx_b;
                    
                    a[rpair_idx_a-1] = a[n/2];
                    b[rpair_idx_b-1] = b[n/2];
                    a[n/2] = temp_a;
                    b[n/2] = temp_b;
                    ops++;
                    opers.emplace_back(mp(rpair_idx_a, (n/2+1)));

                    can_same = false;
                    continue;
                }
                else {
                    cout << -1 << endl;
                    return;
                }
            }
        }

        // move it to the (n+1-curr)-th pos if not already
        if (rpair_idx_a != (n+1-curr)) {
            // switch (it's not needed since allowed to output any opration solution)
            // do this to minimize sol (not the minimum i think though)
            int temp_a = a[rpair_idx_a-1];
            int temp_b = b[rpair_idx_b-1];
            a_idx[temp_a] = n+1-curr;
            b_idx[temp_b] = n+1-curr;
            a_idx[a[n-curr]] = rpair_idx_a;
            b_idx[b[n-curr]] = rpair_idx_b;
            
            a[rpair_idx_a-1] = a[n-curr];
            b[rpair_idx_b-1] = b[n-curr];
            a[n-curr] = temp_a;
            b[n-curr] = temp_b;

            ops++;
            opers.emplace_back(mp(rpair_idx_a, (n+1-curr)));
        }

        curr++;
    }

    cout << ops << endl;
    if (ops > 0) {
        for (auto& pair : opers) {
            cout << pair.first << " " << pair.second << endl;
        }
    }

    // cout << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}