#include <bits/stdc++.h>
using namespace std;
#define int long long
 
bool helper(int i, int j, int n) {
    if (j == 1 && i == n) return true;
    if (i == 1 && j == n) return false;
    return j > i;
}
 
void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
 
    vector<int> a, b;
 
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A') a.push_back(i + 1);
        else b.push_back(i + 1);
    }
 
    bool aWins = false;
 
    for (auto aCard : a) {
        bool flag = true;
        for (auto bCard : b) {
            if (helper(aCard, bCard, n)) {
                flag = false;
                break;
            }
        }
        if (flag) {
            aWins = true;
            break;
        }
    }
 
    if (aWins) cout << "Alice" << endl;
    else cout << "Bob" << endl;;
}
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
    return 0;
}