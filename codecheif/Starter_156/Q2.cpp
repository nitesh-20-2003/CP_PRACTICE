#include <bits/stdc++.h>
using namespace std;

// Type Aliases
#define vi vector<int>
#define pii pair<int, int>

// Comparator for the max-heap based on the first element of the pair
struct Compare {
    bool operator()(const std::pair<int, int>& p1, const std::pair<int, int>& p2) {
        return p1.first < p2.first; // Max-heap condition based on first element
    }
};

// Fast I/O
#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

// Solution Template
void solve() {
    int n;
    cin >> n;
    vi input(n);

    // Reading input
    for (int i = 0; i < n; i++) {
        cin >> input[i];
    }
    priority_queue<pii, vector<pii>, Compare> pq;

    int idx = n - 1;
    int ele = input[n - 1] / 2;

   
    for (int i = 0; i < n - 1; i++) {
        pq.push({i,input[i]}); 
    }

    while (!pq.empty())
     {
        auto x = pq.top();
        pq.pop();
        if (x.second <= ele) {
            idx = x.first;
        } else {
            break;
        }
    }

    cout << idx+1 << endl;
    return;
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
