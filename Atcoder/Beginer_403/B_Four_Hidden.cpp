#include <iostream>
#include <string>
using namespace std;

void solve() {
    string t, u;
    cin >> t >> u;

    int szt = t.length();
    int szu = u.length();

    for (int i = 0; i <= szt - szu; i++) {
        bool match = true;

        for (int j = 0; j < szu; j++) {
            if (t[i + j] != '?' && t[i + j] != u[j])
             {
                match = false;
                break;
            }
        }
        if (match) {
            cout << "Yes" << endl;
            return;
        }
    }

    cout << "No" << endl;
}

int main() {
    solve();
    return 0;
}
