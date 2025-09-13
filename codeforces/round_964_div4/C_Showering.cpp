#include <bits/stdc++.h>
using namespace std;

bool canShower(vector<pair<int, int>> intervals, int showerTime, int dayLength) {
    sort(intervals.begin(), intervals.end());
    int currentTime = 0;
    for (const auto& interval : intervals) {
        if (currentTime + showerTime <= interval.first) {
            return true;
        }
        currentTime = max(currentTime, interval.second);
    }
    return currentTime + showerTime <= dayLength;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, s, m;
        cin >> n >> s >> m;
        vector<pair<int, int>> intervals(n);
        for (int i = 0; i < n; ++i) {
            cin >> intervals[i].first >> intervals[i].second;
        }
        if (canShower(intervals, s, m)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}