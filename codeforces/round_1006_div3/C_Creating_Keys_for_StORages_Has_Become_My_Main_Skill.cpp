#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;
using u128 = unsigned __int128;

void solve() {
    int n, x;
    std::cin >> n >> x;
    
    std::vector <int> ans;
    int now = 0;
    for (int i = 0; i < n; i++) {
        if ((i | x) != x) {
            for (int j = i; j < n; j++) {
                ans.push_back(0);
            }
            break;
        }
        ans.emplace_back(i);
        now |= i;
    }
    if (now != x) {
        ans.pop_back();
        ans.push_back(x);
    }
    for (auto a : ans) {
        std::cout << a << " ";
    }
    std::cout << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}