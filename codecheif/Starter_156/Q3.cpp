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

// Fast I/O
#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

// Random Number Generator
mt19937_64 rng((unsigned int) chrono::steady_clock::now().time_since_epoch().count());


// Solution Template
void solve() {
    int n;
    cin>>n;
    vi odd;
    int evencount=0;
    int evensum=0;
    while(n--){
        int x;
        cin>>x;
        if(x%2==0){
            evencount++;
            evensum+=x;
        }
        else odd.pb(x);
    }
     if(odd.size()==0){
    cout<<0<<endl;
    return;
   }
   
   else{
    evencount++;// to represent 1st element from the odd set is taken
    int sum=odd[0]+evensum;
    for(int i=1;i<odd.size();i++){
        sum+=odd[i];
        if(sum%2!=0){
            evencount++;

        }
    }
    cout<<evencount<<endl;
    return;

   }

  
}

int main() {
    fastio;
    int t;
    cin >> t;
    while (t--) {

        solve();
    }
    return 0;
}