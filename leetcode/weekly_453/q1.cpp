#include <vector>
#include <algorithm>
#include <iostream>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    int n;
    cin >> n;
    vector<int> complexity(n);
    for (int i = 0; i < n; ++i) {
        cin >> complexity[i];
    }

    // Check feasibility
    vector<int> min_prefix(n);
    min_prefix[0] = complexity[0];
    for (int i = 1; i < n; ++i) {
        min_prefix[i] = min(min_prefix[i-1], complexity[i]);
    }

    bool feasible = true;
    for (int i = 1; i < n; ++i) {
        if (min_prefix[i-1] >= complexity[i]) {
            feasible = false;
            break;
        }
    }

    if (!feasible) {
        cout << 0 << endl;
        return 0;
    }

    // Precompute factorial and inverse factorial modulo MOD up to n
    vector<long long> fact(n + 1, 1);
    for (int i = 1; i <= n; ++i) {
        fact[i] = fact[i-1] * i % MOD;
    }

    // The answer is (n-1)! / product_{i=1 to n-1} (count of elements < complexity[i] in 0..i-1)
    long long result = fact[n-1];
    for (int i = 1; i < n; ++i) {
        int cnt = 0;
        for (int j = 0; j < i; ++j) {
            if (complexity[j] < complexity[i]) {
                cnt++;
            }
        }
        if (cnt == 0) {
            // This should not happen since we checked feasibility
            cout << 0 << endl;
            return 0;
        }
        // Compute modular inverse of cnt
        long long inv_cnt = 1;
        long long a = cnt;
        long long b = MOD - 2; // Fermat's little theorem
        while (b > 0) {
            if (b % 2 == 1) {
                inv_cnt = inv_cnt * a % MOD;
            }
            a = a * a % MOD;
            b /= 2;
        }
        result = result * inv_cnt % MOD;
    }

    cout << result << endl;
    return 0;
}