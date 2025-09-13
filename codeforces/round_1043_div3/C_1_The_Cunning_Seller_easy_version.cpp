#include <bits/stdc++.h>
using namespace std;
#define ll long long


ll cost(int x) {
    if (x == 0) return 3;
    ll pw = 1;
    for (int i = 0; i < x; i++) pw *= 3; 
    return 3 * pw + 1LL * x * (pw / 3);
}

void solve() {
    ll n;
    cin >> n;
    ll ans = 0;

    while (n > 0) {
       
        int k = 0;
        ll pw = 1;
        while (pw * 3 <= n) {
            pw *= 3;
            k++;
        }
      
        ans += cost(k);
        n -= pw;
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
