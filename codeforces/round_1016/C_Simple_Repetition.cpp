#include <iostream>
#include <string>
using namespace std;

bool isPrime(const string& s) {
    if (s == "1") return false;
    if (s == "2") return true;

    if (s.size() <= 18) {
        long long num = stoll(s);
        for (long long i = 2; i * i <= num; ++i)
            if (num % i == 0) return false;
        return true;
    }

  
    return false;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string x;
        int k;
        cin >> x >> k;

        string y = "";
        for (int i = 0; i < k; ++i)
            y += x;

        if (isPrime(y))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
