#include <iostream>
#include <vector>
using namespace std;

int cal(int n) {
    // Calculate the number of cows we can have
    int cows = n / 4;
    int remainder = n % 4;

    // If there is a remainder of 2 (one chicken), or 0 (perfect multiple of 4)
    if (remainder == 0) {
        return cows;
    } else {
        // Add one more animal to handle the remaining 2 legs (one chicken)
        return cows + 1;
    }
}

int main() {
    int t;
    cin >> t;
    vector<int> input(t);
    for (int i = 0; i < t; ++i) {
        cin >> input[i];
    }

    vector<int> output;
    for (int i = 0; i < t; ++i) {
        output.push_back(cal(input[i]));
    }

    for (const auto &ele : output) {
        cout << ele << endl;
    }

    return 0;
}
