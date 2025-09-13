#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) 
    {
        
    }
};
int main() {
    Solution solution;
    vector<vector<int>> squares1 = {{0,0,1},{2,2,1}};
    cout << solution.separateSquares(squares1) << endl;  // Output: 1.0
    vector<vector<int>> squares2 = {{0,0,2},{1,1,1}};
    cout << solution.separateSquares(squares2) << endl;  // Output: 1.16667
    return 0;
}