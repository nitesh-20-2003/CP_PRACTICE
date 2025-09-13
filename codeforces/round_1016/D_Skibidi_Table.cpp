#include <bits/stdc++.h>
using namespace std;

// Type Aliases
#define ll long long
#define umi unordered_map<int,int>
#define vi vector<int>
#define mh priority_queue<int,vi>
#define mhi priority_queue<int,vi,greater<int>>
#define vll vector<ll>
#define pii pair<int, int>
#define pll pair<ll, ll>
#define pdd pair<double, double>
#define vpll vector<pll>
#define vpii vector<pii>
#define vpdd vector<pdd>
#define vvi vector<vi>
#define vvll vector<vll>
#define vvpii vector<vpii>
#define vvpll vector<vpll>
#define vvvi vector<vvi>

// Macros
#define pb push_back
#define mp make_pair
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).sz()
#define yn(ans) printf("%s\n", (ans) ? "Yes" : "No")
#define YN(ans) printf("%s\n", (ans) ? "YES" : "NO")
#define FOR(i, s, e, t) for (int (i) = (s); (i) < (e); (i) += (t))
#define rep(i, e) for (int i = 0; i < (e); ++i)
#define rep1(i, s, e) for (int i = (s); i < (e); ++i)
#define rrep(i, e) for (int i = (e); i >= 0; --i)
#define rrep1(i, e, s) for (int i = (e); i >= (s); --i)
#define DEBUG printf("%d\n", __LINE__); fflush(stdout);

// Constants
const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
ll inf = 1e18;
#define MOD 1000000007
#define MOD1 998244353
#define PI 3.141592653589793238

// Fast I/O
#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

// Random Number Generator
mt19937_64 rng((unsigned int) chrono::steady_clock::now().time_since_epoch().count());

// Mathematical Functions
ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
ll lcm(ll a, ll b) { return (a / gcd(a, b)) * b; }
ll modExp(ll x, ll y, ll p) {
    ll res = 1; x = x % p;
    while (y > 0) {
        if (y & 1) res = (res * x) % p;
        y = y >> 1; x = (x * x) % p;
    }
    return res;
}
bool isPrime(ll n) {
    if (n < 2) return false;
    for (ll i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}
vi findFactors(int n) {
    vector<int> factors;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            factors.push_back(i);
            if (i != n / i)  // Avoid duplicates for perfect squares
                factors.push_back(n / i);
        }
    }
    sort(factors.begin(), factors.end()); // Sorting factors in ascending order
   return factors;   
}
vector<int> primeFactors(int n) {
    vector<int> factors;
    while (n % 2 == 0) {
        factors.push_back(2);
        n /= 2;
    }
    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            factors.push_back(i);
            n /= i;
        }
    }
    if (n > 1) factors.push_back(n);
    return factors;
}
vector<bool> sieve(int n) {
    vector<bool> prime(n + 1, true);
    prime[0] = prime[1] = false;
    for (int i = 2; i * i <= n; i++)
        if (prime[i])
            for (int j = i * i; j <= n; j += i)
                prime[j] = false;
    return prime;
}
vector<ll> fact(100001, 1);
void precomputeFactorial(int n, ll mod) {
    for (int i = 2; i <= n; i++)
        fact[i] = (fact[i - 1] * i) % mod;
}
ll modInverse(ll n, ll mod) { return modExp(n, mod - 2, mod); }
ll nCr(ll n, ll r, ll mod) {
    if (r > n) return 0;
    return (fact[n] * modInverse(fact[r], mod) % mod * modInverse(fact[n - r], mod) % mod) % mod;
}


ll val(int n, ll x, ll y, ll oc = 0) {
    if (n == 1) {
        if (x == 1 && y == 1) return oc + 1;
        if (x == 2 && y == 2) return oc + 2;
        if (x == 2 && y == 1) return oc + 3;
        return oc + 4;
    }

    ll h = 1LL << (n - 1);
    ll bz = 1LL << (2 * (n - 1));

    if (x <= h && y <= h) {
        return val(n - 1, x, y, oc);
    } else if (x > h && y > h) {
        return val(n - 1, x - h, y - h, oc + bz); 
    } else if (x > h && y <= h) {
        return val(n - 1, x - h, y, oc + 2 * bz); 
    } else {
        return val(n - 1, x, y - h, oc + 3 * bz); 
    }
}


pair<ll, ll> po(int n, ll d, ll oc = 0, ll x = 1, ll y = 1, ll sz = -1) {
    if (sz == -1) sz = 1LL << n;

    if (n == 1) {
        if (d == oc + 1) return {x, y};
        if (d == oc + 2) return {x + 1, y + 1};
        if (d == oc + 3) return {x + 1, y};
        return {x, y + 1};
    }

    ll h = sz / 2;
    ll bz = 1LL << (2 * (n - 1));

    if (d <= oc + bz) {
        return po(n - 1, d, oc, x, y, h);
    } else if (d <= oc + 2 * bz) {
        return po(n - 1, d, oc + bz, x + h, y + h, h); 
    } else if (d <= oc + 3 * bz) {
        return po(n - 1, d, oc + 2 * bz, x + h, y, h); 
    } else {
        return po(n - 1, d, oc + 3 * bz, x, y + h, h); 
    }
}

void solve(){
    int n, q;
        cin >> n >> q;
        while (q--) {
            string qr;
            cin >> qr;
            if (qr == "->") {
                ll x, y;
                cin >> x >> y;
                cout << val(n, x, y) << endl;
            } else {
                ll d;
                cin >> d;
                auto [x, y] = po(n, d);
                // cout<<x<<endl;
                cout << x << " " << y << endl;
            }
        }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
