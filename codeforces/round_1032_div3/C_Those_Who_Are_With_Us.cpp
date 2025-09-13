#include <bits/stdc++.h>
using namespace std;

bool isPossible(const string& s) {
    int n = s.size();
    // Try placing b in the middle, of size 1
    // a = s[0], b = s[1], c = s[2..n-1]
    // check if b is substring of a+c
    string a = s.substr(0, 1);
    string b = s.substr(1, 1);
    string c = s.substr(2);
    if ((a + c).find(b) != string::npos)
        return true;

    // try different splits
    for (int i = 1; i < n - 1; ++i) {
        a = s.substr(0, i);
        for (int j = 1; j + i < n; ++j) {
            b = s.substr(i, j);
            c = s.substr(i + j);
            if ((a + c).find(b) != string::npos)
                return true;
        }
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        if (isPossible(s))
            cout << "Yes\n";
        else
            cout << "No\n";
    }

    return 0;
}
