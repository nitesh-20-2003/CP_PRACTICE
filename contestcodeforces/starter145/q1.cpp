#include <bits/stdc++.h>
using namespace std;

string ans(int a, int b, int c, int x) {
    if ((double)(a * b * c) > (double)(x * x * x)) return "cuboid";
    else if ((double)(a * b * c) < (double)(x * x * x)) return "cube";
    else return "Equal";
}

int main() {
    int a, b, c, x;
    cin >> a >> b >> c >> x;
    cout << ans(a, b, c, x) << endl;
return 0;}
