#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;

ll calculateF(const vll& row, ll K) {
    ll sum = 0;
    for (ll h : row) {
        sum += min(h, K);
    }
    return sum;
}

void solve() {
    ll N;
    cin >> N;
    vvll grid(N, vll(N));
    for (auto& row : grid) {
        for (ll& h : row) {
            cin >> h;
        }
    }


    vector<vll> sortedRows(N);
    vector<vll> prefixSums(N);
    for (int i = 0; i < N; ++i) {
        sortedRows[i] = grid[i];
        sort(sortedRows[i].begin(), sortedRows[i].end());
        prefixSums[i].resize(N + 1, 0);
        for (int j = 0; j < N; ++j) {
            prefixSums[i][j + 1] = prefixSums[i][j] + sortedRows[i][j];
        }
    }

    auto getRowSum = [&](int rowIdx, ll K) -> ll {
        const auto& row = sortedRows[rowIdx];
        auto it = upper_bound(row.begin(), row.end(), K);
        int cnt = it - row.begin();
        ll sum = prefixSums[rowIdx][cnt];
        sum += K * (N - cnt);
        return sum;
    };

    ll low = 1, high = 1e18;
    ll bestK = 1, maxScore = -1;

   
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        ll F1 = getRowSum(0, mid);
        int score = 0;
        for (int i = 1; i < N; ++i) {
            if (getRowSum(i, mid) > F1) {
                score++;
            }
        }

        if (score > maxScore) {
            maxScore = score;
            bestK = mid;
            high = mid - 1;
        } else if (score == maxScore) {
            if (mid < bestK) {
                bestK = mid;
            }
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    cout << bestK << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}