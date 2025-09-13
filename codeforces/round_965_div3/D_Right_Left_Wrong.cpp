#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        
        string s;
        cin >> s;

        vector<int> pref_sum(n+1, 0);
        for (int i = 0; i < n; ++i) {
            pref_sum[i+1] = pref_sum[i] + a[i];
        }

        int max_score = 0;
        
        for (int l = 0; l < n; ++l) {
            if (s[l] == 'L') {
                for (int r = l + 1; r < n; ++r) {
                    if (s[r] == 'R') {
                        int current_sum = pref_sum[r + 1] - pref_sum[l];
                        max_score = max(max_score, current_sum);
                    }
                }
            }
        }

        cout << max_score << endl;
    }
    
    return 0;
}
