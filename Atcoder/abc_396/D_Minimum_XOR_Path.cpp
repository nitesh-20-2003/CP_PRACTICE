/*
 ▄████▄   █    ██  ██▀███    ██████ ▓█████ ▓█████▄     ███▄    █  ██▓ ███▄    █  ▄▄▄██▀▀▀▄▄▄
▒██▀ ▀█   ██  ▓██▒▓██ ▒ ██▒▒██    ▒ ▓█   ▀ ▒██▀ ██▌    ██ ▀█   █ ▓██▒ ██ ▀█   █    ▒██  ▒████▄
▒▓█    ▄ ▓██  ▒██░▓██ ░▄█ ▒░ ▓██▄   ▒███   ░██   █▌   ▓██  ▀█ ██▒▒██▒▓██  ▀█ ██▒   ░██  ▒██  ▀█▄
▒▓▓▄ ▄██▒▓▓█  ░██░▒██▀▀█▄    ▒   ██▒▒▓█  ▄ ░▓█▄   ▌   ▓██▒  ▐▌██▒░██░▓██▒  ▐▌██▒▓██▄██▓ ░██▄▄▄▄██
▒ ▓███▀ ░▒▒█████▓ ░██▓ ▒██▒▒██████▒▒░▒████▒░▒████▓    ▒██░   ▓██░░██░▒██░   ▓██░ ▓███▒   ▓█   ▓██▒
░ ░▒ ▒  ░░▒▓▒ ▒ ▒ ░ ▒▓ ░▒▓░▒ ▒▓▒ ▒ ░░░ ▒░ ░ ▒▒▓  ▒    ░ ▒░   ▒ ▒ ░▓  ░ ▒░   ▒ ▒  ▒▓▒▒░   ▒▒   ▓▒█░
  ░  ▒   ░░▒░ ░ ░   ░▒ ░ ▒░░ ░▒  ░ ░ ░ ░  ░ ░ ▒  ▒    ░ ░░   ░ ▒░ ▒ ░░ ░░   ░ ▒░ ▒ ░▒░    ▒   ▒▒ ░
░         ░░░ ░ ░   ░░   ░ ░  ░  ░     ░    ░ ░  ░       ░   ░ ░  ▒ ░   ░   ░ ░  ░ ░ ░    ░   ▒
░ ░         ░        ░           ░     ░  ░   ░                ░  ░           ░  ░   ░        ░  ░
░                                           ░
*/
#include <bits/stdc++.h>
using namespace std;
 
#define nl "\n"
#define ll long long int
#define INF 1000000010
#define LINF 1000000000000000010
 
#pragma GCC optimize("O3")
#pragma GCC target("sse4")
 
void solve(int tc)
{
	int n;
	cin >> n;
	int a[n];
	for (int &x : a)
		cin >> x;
 
	ll ans = a[n - 1], last = a[n - 1];
	for (int i = n - 2; i >= 0; i--)
	{
		if (a[i] <= last)
			ans = max(ans, last + 1), last++;
		else
			ans = max(ans, a[i] * 1LL), last = a[i];
	}
 
	cout << ans << nl;
}
 
int main()
{
	
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int T = 1;
	cin >> T;
 
	for (int t = 1; t <= T; t++)
	{
		
		solve(t);
		
	}
}
