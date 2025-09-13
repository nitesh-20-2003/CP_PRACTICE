#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

#define ll long long
const int MOD = 1e9 + 7;

vector<vector<pair<int, int>>> graph;

void dfs(int node, ll val, vector<ll>& ans, vector<bool>& visited) {
    visited[node] = true;
    ans[node] = val;
    for (auto [neighbor, weight] : graph[node]) 
    {
        if (!visited[neighbor]) 
        {
            dfs(neighbor, (val * weight) % MOD, ans, visited);
        }
    }
}

class Solution {
public:
    vector<int> baseUnitConversions(vector<vector<int>>& conv) {
        int n = conv.size() + 1;  
        graph.assign(n, {});

        for (auto& c : conv) {
            int u = c[0], v = c[1], w = c[2];
            graph[u].push_back({v, w});  
        }

        vector<ll> ans(n, 0);
        vector<bool> visited(n, false);

        dfs(0, 1, ans, visited); 

        vector<int> finalAns(n);
        for (int i = 0; i < n; ++i) {
            finalAns[i] = ans[i] % MOD;
        }
        return finalAns;
    }
};

int main() {
    vector<vector<int>> conv = {{0,1,2},{0,2,3},{1,3,4},{1,4,5},{2,5,2},{4,6,3},{5,7,4}};
    Solution sol;
    vector<int> res = sol.baseUnitConversions(conv);
    for (auto x : res) cout << x << " ";
    cout << endl;
    return 0;
}
