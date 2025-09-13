#include <iostream>
#include <vector>
using namespace std;

bool isSortable(const vector<int>& sub) {
    int n = sub.size();
    if (n == 1) return true;
    // The first element can be modded to 0 (X=1), then next needs to be >=1, etc.
    // The minimal required is that sub[i] >= (i) after mod.
    // So original sub[i] must be >= (i) + 1? Or can be modded to i.
    // The sequence would be 0, 1, 2, ..., n-1.
    for (int i = 0; i < n; ++i) {
        int required = i; // because the sequence is 0, 1, 2,..., n-1 for 0-based.
        if (sub[i] <= required) {
            // Even mod can't make it larger than itself. So if required is i, and sub[i] <=i, then:
            // For i=0, required 0: sub[0] mod X must be 0 → possible if X >0 (choose X=1: 0 mod 1 is 0).
            // For i>0, sub[i] mod X must be > previous (i-1). So if required is i, then sub[i] must be >i-1.
            // So if sub[i] <=i, then mod X can be at most sub[i]-1. So if i-1 >= sub[i], then no way.
            if (sub[i] <= required - 1) {
                return false;
            }
        }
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
                bool sortable = true;
                if (subarray.size() == 1) {
                    count++;
                    continue;
                }
                // Check if it can be turned into 0, 1, 2, ..., R-L
                bool possible = true;
                for (int i = 0; i < subarray.size(); ++i) {
                    int required = i;
                    if (subarray[i] <= required) {
                        if (i == 0) {
                            // can mod 1 to get 0.
                            continue;
                        } else {
                            if (subarray[i] <= required - 1) {
                                possible = false;
                                break;
                            }
                        }
                    }
                }
                if (possible) {
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}