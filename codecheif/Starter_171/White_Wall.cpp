#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    string patterns[6] = {"RGB", "RBG", "GRB", "GBR", "BRG", "BGR"};
    int mo = INT_MAX;
    for (string pattern : patterns) {
        int ops = 0;
        
     
        for (int i = 0; i < n; i++) {
            if (s[i] != pattern[i % 3]) 
            {
                ops++;
            }
        }

        mo = min(mo, ops);
    }

    cout << mo << "\n";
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
