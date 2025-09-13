#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define mp make_pair
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;

void solve() {
   
    vector<vector<int>>grid(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            grid[i][j]=(i*n)+j;
        }
    }
   for(int i=0;i<cmd.size();i++){
    if(cmd[i]=="UP")
    {

    }
    else if(cmd[i]=="DOWN")
    {
        
    }
    else if(cmd[i]=="RIGHT")
    else {
        
    }
   }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}