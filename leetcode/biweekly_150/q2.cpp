#include <iostream>
#include <string>

using namespace std;

bool hasValidSubstring(string s, int k) {
    int n = s.length();

    for (int i = 0; i <= n - k; i++) {
    
        char ch = s[i];
        bool valid = true;
        
        for (int j = i; j < i + k; j++) {
            if (s[j] != ch) {
                valid = false;
                break;
            }
        }

        if (valid) {
            if ((i == 0 || s[i - 1] != ch) && (i + k == n || s[i + k] != ch)) {
                return true;
            }
        }
    }

    return false;
}

int main() {
    cout << boolalpha; // Print boolean values as true/false
    cout << hasValidSubstring("aaabaaa", 3) << endl;  // Output: true
    cout << hasValidSubstring("abc", 2) << endl;      // Output: false
    return 0;
}
