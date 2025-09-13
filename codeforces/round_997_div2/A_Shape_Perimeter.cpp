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
int islandPerimeter(vector<vector<int>>& grid) {
    int rows = grid.size();
    int cols = grid[0].size();
    int perimeter = 0;

    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == 1) {
                // Each cell initially contributes 4 to the perimeter
                perimeter += 4;

                // Check the cell above
                if (r > 0 && grid[r-1][c] == 1) {
                    perimeter -= 2;  // Both this cell and the cell above lose one edge
                }

                // Check the cell to the left
                if (c > 0 && grid[r][c-1] == 1) {
                    perimeter -= 2;  // Both this cell and the cell to the left lose one edge
                }
            }
        }
    }

    return perimeter;
    }

void solve() {
int n,side;
cin>>n>>side;
if(n==1){
    cout<<4*side<<endl;
    return;
}
vvi input(n);
int total=0;
rep(i,n){
    int x,y;
    cin>>x>>y;
    input[i]={x,y};
}
int x=side+input[0][0];
int y=side+input[0][1];
for(int i=1;i<n;i++){
    x+=input[i][0];
    y+=input[i][1];
}
x-=side+input[0][0];
y-=side+input[0][1];
 total=x*y;
vvi grid(x+1,vi(y+1,0));
int currx=side+input[0][0];
int curry=side+input[0][1];
for(int i=0;i<currx;i++){
    for(int j=0;j<curry;j++){
        grid[i][j]=1;
    }
}
for(int i=0;i<n;i++){
   for(int k=currx;k<=input[i][0];k++){
        grid[k][curry]=1;
   }
    for(int j=curry;j<=input[i][1];j++){
        grid[currx][j]=1;
   }
   currx+=input[i][0];
   curry+=input[i][1];
}
for(auto ele:grid){
cout<<ele[0]<<" "<<ele[1]<<endl;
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