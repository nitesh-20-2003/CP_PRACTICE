#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
   ll t;
    cin >> t;
    while (t--) {
       ll a, b, c, m;
        cin >> a >> b >> c >> m;
        
        unordered_set<ll> differences;
        differences.insert(abs(a - b));
        differences.insert(abs(a - c));
        differences.insert(abs(b - c));
        
        if (differences.find(0) != differences.end()) 
        {
            cout << "YES" << endl;
        } else {
            if (differences.find(m) != differences.end()) 
            {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    
    return 0;
}