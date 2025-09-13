#include <bits/stdc++.h>
using namespace std;

vector<vector<char>> reduceGrid(vector<vector<char>>& input, int k) {
    int n = input.size();
    int reducedSize = n / k;
    vector<vector<char>> output(reducedSize, vector<char>(reducedSize));

    // Process full blocks
    for (int i = 0; i < reducedSize; ++i) {
        for (int j = 0; j < reducedSize; ++j) {
            output[i][j] = input[i * k][j * k];
        }
    }

    // Process remaining cells
    for (int i = 0; i < n; ++i) {
        if (i % k < reducedSize) {
            for (int j = 0; j < n; ++j) {
                if (j % k < reducedSize) {
                    // Skip cells that are already processed in full blocks
                    continue;
                }
                if (output[i / k][j / k] != input[i][j]) {
                    output[i / k][j / k] = input[i][j];
                }
            }
        }
    }

    return output;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<vector<char>> input(n, vector<char>(k));
        
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < k; ++j) {
                cin >> input[i][j];
            }
        }

        vector<vector<char>> reducedGrid = reduceGrid(input, k);

        for (const auto &row : reducedGrid) {
            for (const auto &cell : row) {
                cout << cell;
            }
            cout << endl;
        }
        cout << endl; // Separate test cases with a newline for clarity
    }

    return 0;
}