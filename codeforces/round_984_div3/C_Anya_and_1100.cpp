#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

void solve() {
    string s;
    cin >> s;
    int n = s.size();
    
    int q;
    cin >> q;

    set<int> positions;  
    
    for (int i = 0; i <= n - 4; i++) {
        if (s.substr(i, 4) == "1100") {
            positions.insert(i);
        }
    }

    while (q--) {
        int i, v;
        cin >> i >> v;
        i--; 

       
        for (int j = max(0, i - 3); j <= min(n - 4, i); j++) {
            if (s.substr(j, 4) == "1100") {
                positions.erase(j);
            }
        }

        
        s[i] = (v + '0');

     
        for (int j = max(0, i - 3); j <= min(n - 4, i); j++) {
            if (s.substr(j, 4) == "1100") {
                positions.insert(j);
            }
        }

        
        cout << (positions.empty() ? "NO\n" : "YES\n");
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
