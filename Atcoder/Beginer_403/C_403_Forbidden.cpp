#include <bits/stdc++.h>
using namespace std;


struct hash_pair 
{
    size_t operator()(const pair<int, int>& p) const
     {
        return hash<long long>()(1LL * p.first * 2e5 + p.second);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, q;
    cin >> n >> m >> q;

    vector<bool> sec_query(n + 1, false); 
    unordered_set<pair<int, int>, hash_pair> first_query;

    while (q--) {
        int t;
        cin >> t;
        if (t == 1) {
            int x, y;
            cin >> x >> y;
            first_query.insert({x, y});
        } else if (t == 2) {
            int x;
            cin >> x;
            sec_query[x] = true;
        } else if (t == 3) {
            int x, y;
            cin >> x >> y;
            if (sec_query[x] || first_query.count({x, y})) {
                cout << "Yes\n";
            } else {
                cout << "No\n";
            }
        }
    }
}
