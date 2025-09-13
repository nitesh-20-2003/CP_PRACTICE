#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumProfit(vector<int>& prices, int k) {
        int n = prices.size();
        vector<vector<vector<long long>>> dp(n + 1, vector<vector<long long>>(k + 1, vector<long long>(3, LLONG_MIN)));
        
        for (int t = 0; t <= k; ++t)
            dp[0][t][0] = 0;

        for (int i = 0; i < n; ++i) {
            for (int t = 0; t <= k; ++t) {
               
                if (dp[i][t][0] != LLONG_MIN) {
                    dp[i + 1][t][0] = max(dp[i + 1][t][0], dp[i][t][0]); 
                    if (t > 0) {
                        dp[i + 1][t - 1][1] = max(dp[i + 1][t - 1][1], dp[i][t][0] - prices[i]); 
                        dp[i + 1][t - 1][2] = max(dp[i + 1][t - 1][2], dp[i][t][0] + prices[i]);
                    }
                }
              
                if (dp[i][t][1] != LLONG_MIN) {
                    dp[i + 1][t][1] = max(dp[i + 1][t][1], dp[i][t][1]); 
                    dp[i + 1][t][0] = max(dp[i + 1][t][0], dp[i][t][1] + prices[i]); 
                }
               
                if (dp[i][t][2] != LLONG_MIN) {
                    dp[i + 1][t][2] = max(dp[i + 1][t][2], dp[i][t][2]); 
                    dp[i + 1][t][0] = max(dp[i + 1][t][0], dp[i][t][2] - prices[i]); 
                }
            }
        }

        long long res = 0;
        for (int t = 0; t <= k; ++t)
            res = max(res, dp[n][t][0]);

        return res;
    }
};

int main() {
    Solution sol;
    vector<int> prices = {12,16,19,19,8,1,19,13,9};
    int k = 3;
    cout << sol.maximumProfit(prices, k) << endl;
    return 0;
}