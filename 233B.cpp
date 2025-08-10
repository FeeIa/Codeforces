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

ll digsum(ll x) {
    ll sum = 0;
    ll num = x;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }

    return sum;
} 

// !!!! REMINDER: THIS DOESN'T WORK FOR ALL n, because of long long overflow!!!!

void solve() {
    ll n; cin >> n;
    // x can be anything to satisfy real root cond.
    // for x to be pos:
    // -s(x) + sqrt(s^2(x) + 4n) > 0 ==> true for all x
    // now need sqrt(s^2(x) + 4n) to be a perfect square!


    // find nearest bigger perfect square from 4n
    ll k = ceil(sqrt(4*n));
    ll upp = k + ceil(log(n));
    
    while (k < upp) {
        ll sx_square = pow(k, 2) - 4*n;

        // if sx is not an integer, then yeah no
        bool found = false;
        ll sx_ans;
        for (int sx = 1; sx < sqrt(sx_square) + 2; sx++) {
            if (pow(sx,2) == sx_square) {
                found = true;
                sx_ans = sx;
                break;
            }
        }

        if (!found) {
            k++;
            continue;
        }
        else {
            ll twox = -sx_ans + k;
            if (twox % 2 == 0) {
                ll x = twox / 2;

                if (digsum(x) == sx_ans) {
                    cout << x << endl;
                    return;
                }
                else {
                    k++;
                    continue;
                }
            }
            else {
                k++;
                continue;
            }
        }

        k++;
    }

    cout << -1 << endl;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    // cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}