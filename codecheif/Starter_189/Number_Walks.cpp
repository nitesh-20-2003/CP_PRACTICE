#include <iostream>
#include <vector>
using namespace std;

bool isSortable(const vector<int>& arr) {
    int n = arr.size();
    if (n == 1) return true;
    // The first element can be mod to 0 (X = arr[0])
    int prev = 0;
    for (int i = 1; i < n; ++i) {
        // The current element must be able to be mod to at least prev + 1
        if (arr[i] <= prev) {
            return false;
        }
        prev = prev + 1;
    }
    return true;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; ++i) {
            cin >> A[i];
        }
        
        int count = 0;
        for (int L = 0; L < N; ++L) {
            for (int R = L; R < N; ++R) {
                vector<int> subarray(A.begin() + L, A.begin() + R + 1);
                if (isSortable(subarray)) {
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}