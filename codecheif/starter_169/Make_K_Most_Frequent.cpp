#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define umi unordered_map<int, int>
#define fastio ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

void solve() {
    int n, k;
    cin >> n >> k;
    vi input(n);
    for (int i = 0; i < n; i++) {
        cin >> input[i];
    }

    // Frequency count of K in the entire array
    umi counts;
    int totalK = 0;
    for (int i = 0; i < n; i++) {
        counts[input[i]]++;
        if (input[i] == k) totalK++;
    }

    // Find the maximum frequency of any element in the entire array
    int maxcount = 0;
    for (const auto& entry : counts) {
        maxcount = max(maxcount, entry.second);
    }

    // If K is already the most frequent element, no operation needed
    if (totalK == maxcount) {
        cout << 0 << endl;
        return;
    }

    // Sliding window to find the window with the maximum number of Ks
    int left = 0, right = 0;
    int currKCount = 0, maxKInWindow = 0;

    while (right < n) {
        // Expand the window by including the right element
        if (input[right] == k) {
            currKCount++;
        }

        // Update the maximum number of Ks found in the current window
        maxKInWindow = max(maxKInWindow, currKCount);

        // Shrink the window if needed (window size - max K count > totalK)
        while (right - left + 1 - maxKInWindow > totalK) {
            if (input[left] == k) {
                currKCount--;
            }
            left++;
        }

        // Move the right pointer forward
        right++;
    }

    // The number of operations is the total elements minus the best window
    cout << n - maxKInWindow << endl;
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
