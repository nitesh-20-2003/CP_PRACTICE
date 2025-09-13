#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        
        // Count occurrences of each option and '?'
        int countA = 0, countB = 0, countC = 0, countD = 0, countQ = 0;
        for (char ch : s) {
            if (ch == 'A') countA++;
            else if (ch == 'B') countB++;
            else if (ch == 'C') countC++;
            else if (ch == 'D') countD++;
            else if (ch == '?') countQ++;
        }
        
        // Calculate the maximum number of correct answers
        int maxScore = 0;
        maxScore += min(n, countA);
        maxScore += min(n, countB);
        maxScore += min(n, countC);
        maxScore += min(n, countD);
        
        // Calculate how many '?' we have left and distribute them
        int remaining = 4 * n - (countA + countB + countC + countD);
        int totalExtra = max(0, remaining - countQ);
        maxScore += min(countQ, totalExtra);
        
        cout << maxScore << endl;
    }
    return 0;
}
