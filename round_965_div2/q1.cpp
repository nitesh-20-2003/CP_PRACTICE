#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back

void solve() 
{
    int xc, yc, k;
    cin >> xc >> yc >> k;

    vector<int> x, y;
    
    // For the x coordinates
    int count = 1;
    int total = 0;
    for (int i = 0; i < k - 1; i++) 
    {
        x.pb(xc + count);
        total += xc + count;
        count++;
    }
    x.pb(xc * k - total); // Calculate the last x to satisfy the center constraint

    // For the y coordinates
    count = 1;
    total = 0;
    for (int i = 0; i < k - 1; i++) 
    {
        y.pb(yc + count);
        total += yc + count;
        count++;
    }
    y.pb(yc * k - total); // Calculate the last y to satisfy the center constraint

    // Output the result
    for (int i = 0; i < k; i++) 
    {
        cout << x[i] << " " << y[i] << endl;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--) 
    {
        solve();
    }
    return 0;
}
