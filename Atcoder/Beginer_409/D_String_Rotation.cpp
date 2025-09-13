#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string a;
    cin >> a;
    int l = -1;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            l = i;
            break;
        }
    }
    if (l == -1) {
        cout << a << endl;
        return;
    }
    int r = n;
    for (int j = l + 1; j < n; j++) {
        if (a[j] > a[l]) {
            r = j;
            break;
        }
    }
    string ans = a.substr(0, l) + a.substr(l + 1, r - l - 1) + a.substr(l, 1) + a.substr(r);
    cout << ans << endl;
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