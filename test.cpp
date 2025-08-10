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

struct Node {
    string data;
    Node* l;
    Node* r;
};

vector<Node*> curr_predecessors;
unordered_map<Node*, vector<Node*>> predecessor;

void inorderDFS(Node* node, ll lvl) {
    if (node == nullptr) return;
    inorderDFS(node->l, lvl+1);
    cout << node->data << " at level " << lvl << endl;
    predecessor[node] = curr_predecessors;
    curr_predecessors.push_back(node);
    inorderDFS(node->r, lvl+1);
}

void preorderDFS(Node* node, ll lvl) {
    if (node == nullptr) return;
    cout << node->data << " at level " << lvl << endl;
    preorderDFS(node->l, lvl+1);
    preorderDFS(node->r, lvl+1);
}

void postorderDFS(Node* node, ll lvl) {
    if (node == nullptr) return;
    postorderDFS(node->l, lvl+1);
    postorderDFS(node->r, lvl+1);
    cout << node->data << " at level " << lvl << endl;
}

void treeBFS(Node* node) {
    if (node == nullptr) return;
    queue<Node*> q;
    q.push(node);
    ll lvl = 0;

    while (!q.empty()) {
        ll currLvlSize = q.size();
        for (ll i = 0; i < currLvlSize; i++) {
            Node* node = q.front();
            q.pop();
            cout << node->data << " at level " << lvl << endl;

            if (node->l != nullptr) q.push(node->l);
            if (node->r != nullptr) q.push(node->r);
        }
        lvl++;
    }
}

void solve() {
    int n; cin >> n;
    vector<Node*> nodes(n+1);
    cout << n << endl;
    for (int i = 1; i <= n; i++) {
        nodes[i] = new Node();
        cin >> nodes[i]->data;
    }

    for (int i = 0; i < n-1; i++) {
        int p; cin >> p;
        int c; cin >> c;
        string side; cin >> side;
        
        if (side == "L") {
            nodes[p]->l = nodes[c];
        }
        else nodes[p]->r = nodes[c];
    }

    inorderDFS(nodes[1], 1);

    cout << endl << endl;

    preorderDFS(nodes[1], 1);

    cout << endl << endl;

    postorderDFS(nodes[1], 1);

    cout << endl << endl;

    treeBFS(nodes[1]);
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t = 1; 
    // cin >> t; // Comment out if no multiple TCs
    while (t--) solve();

    return 0;
}