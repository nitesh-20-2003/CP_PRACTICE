#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

void solve() {
    int N;
    string S;
    cin >> N >> S;
    
    vector<int> pre(N + 1, 0);
    for (int i = 0; i < N; ++i) {
        pre[i + 1] = pre[i] + (S[i] == '1');
    }
    
    int os = pre[N];
    if (os == 0 || os == N) {
        cout << 0 << '\n';
        return;
    }
    
    int ans = INF;
    // The optimal window size is os, because then the cost is (os - max_ones) + (0) = os - max_ones.
    // So find the maximum number of 1s in any window of size os.
    int max_ones = 0;
    for (int i = 0; i + os <= N; ++i) {
        int ones = pre[i + os] - pre[i];
        if (ones > max_ones) {
            max_ones = ones;
        }
    }
    ans = os - max_ones;
    
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    
    return 0;
}