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
#define sz(x) (int)(x).size()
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

// Solution Template
void solve() {
    int n;
    cin >> n;
    vi input(n);
    rep(i, n) {
        cin >> input[i];
    }
    
}
class Solution {
public:
    long long maxWeight(vector<int>& pizzas) 
    {
        int n=pizzas.size();
        sort(all(pizzas));
        int count=pizzas.size()/4;
        // for(auto ele:pizzas)cout<<ele<<" ,"<<" ";
        long long ans=0;
        if(count==1){
            return pizzas[pizzas.size()-1];
        }
        if(count==2){
            return pizzas[pizzas.size()-1]+pizzas[pizzas.size()-3];
        }
        int curr=n-3;
            // reverse(all(pizzas));
        int i=n-1;
            for(int i=n-1;i>=0&&count>0;i--){
                if(i!=curr){
                     ans+=pizzas[i];
                      count--;
                }
                else{
                    curr-=3;
                }
             
            }
            return ans;
    }
};

int main() {
    fastio;
    vi pizzas={1 , 1 , 1 , 2 , 2 , 2 , 2 , 2 , 2 , 3 , 3 , 4 , 4 , 4 , 4 , 5 ,};
    Solution sol;
    cout<<sol.maxWeight(pizzas);
    return 0;
}