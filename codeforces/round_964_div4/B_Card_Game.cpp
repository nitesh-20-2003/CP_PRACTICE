#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a1, a2, b1, b2;
        cin >> a1 >> a2 >> b1 >> b2;

        int suneetWins = 0;

        // All possible orders of flipping the cards
        int suneetCards[2] = {a1, a2};
        int slavicCards[2] = {b1, b2};

        // Check all 4 possible game orders
        int roundsWonBySuneet;

        // Case 1: (a1 vs b1) and (a2 vs b2)
        roundsWonBySuneet = 0;
        if (a1 > b1) roundsWonBySuneet++;
        if (a2 > b2) roundsWonBySuneet++;
        if (roundsWonBySuneet > 1) suneetWins++;

        // Case 2: (a1 vs b2) and (a2 vs b1)
        roundsWonBySuneet = 0;
        if (a1 > b2) roundsWonBySuneet++;
        if (a2 > b1) roundsWonBySuneet++;
        if (roundsWonBySuneet > 1) suneetWins++;

        // Case 3: (a2 vs b1) and (a1 vs b2)
        roundsWonBySuneet = 0;
        if (a2 > b1) roundsWonBySuneet++;
        if (a1 > b2) roundsWonBySuneet++;
        if (roundsWonBySuneet > 1) suneetWins++;

        // Case 4: (a2 vs b2) and (a1 vs b1)
        roundsWonBySuneet = 0;
        if (a2 > b2) roundsWonBySuneet++;
        if (a1 > b1) roundsWonBySuneet++;
        if (roundsWonBySuneet > 1) suneetWins++;

        cout << suneetWins << endl;
    }

    return 0;
}
