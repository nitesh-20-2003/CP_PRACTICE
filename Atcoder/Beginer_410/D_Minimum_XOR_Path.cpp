#include <bits/stdc++.h>
using namespace std;

#define ull unsigned long long
#define vpll vector<pair<ll, ull>>
#define vvpll vector<vpll>
#define ll long long
#define pll pair<ll, ull>
#define INF ULLONG_MAX

void solve() {
    int n, m;
    cin >> n >> m;
    vvpll graph(n + 1);

    for (int i = 0; i < m; ++i) {
        int u, v;
        ull w;
        cin >> u >> v >> w;
        graph[u].emplace_back(v, w);
        graph[v].emplace_back(u, w);
    }

    priority_queue<pll, vpll, greater<pll>> pq; // min-heap based on XOR value
    vector<unordered_set<ull>> visited(n + 1);

    pq.emplace(0, 1);
    visited[1].insert(0);

    ull ans = INF;

    while (!pq.empty()) {
        auto [current_xor, u] = pq.top();
        pq.pop();

        if (u == n) {
            ans = current_xor;
            break; // Early termination
        }

        for (auto [v, w] : graph[u]) {
            ull new_xor = current_xor ^ w;
            if (visited[v].find(new_xor) == visited[v].end()) {
                visited[v].insert(new_xor);
                pq.emplace(new_xor, v);
            }
        }
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}