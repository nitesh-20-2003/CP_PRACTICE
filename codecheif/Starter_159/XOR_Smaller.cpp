#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++) cin >> a[i];
        int ans = 0;
        for (int x = 1; x < 1 << 30; x++) {
            bool ok = true;
            for (int i = 0; i < n; i++) {
                if ((x ^ a[i]) >= a[i]) {
                    ok = false;
                    break;
                }
            }
            if (ok) ans++;
        }
        cout << ans << endl;
    }
    return 0;
}