#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Function to count inversions using a modified merge sort
long long countInversions(vector<int>& arr, int left, int right) {
    if (left >= right) return 0;

    int mid = left + (right - left) / 2;
    long long inversions = 0;

    inversions += countInversions(arr, left, mid);
    inversions += countInversions(arr, mid + 1, right);

    // Count inversions during merge
    int i = left, j = mid + 1, k = 0;
    vector<int> temp(right - left + 1);

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
            inversions += (mid - i + 1); // Count inversions
        }
    }

    while (i <= mid) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    for (i = left, k = 0; i <= right; ++i, ++k) arr[i] = temp[k];

    return inversions;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X, K;
        cin >> N >> X >> K;
        string S;
        cin >> S;

        vector<int> binary(N);
        for (int i = 0; i < N; ++i) {
            binary[i] = S[i] - '0';
        }

        long long inversions = countInversions(binary, 0, N - 1);

        if (inversions == 0) {
            cout << 1 << endl; // Already sorted
        } else if (inversions <= X && inversions % K == 0) {
            cout << 1 << endl; // Can be removed in one operation
        } else if (K > X) {
            cout << N << endl; // No valid subsequence can be removed in one operation
        } else {
            // Calculate minimum operations
            long long minOps = (inversions + K - 1) / K;
            cout << minOps << endl;
        }
    }

    return 0;
}
