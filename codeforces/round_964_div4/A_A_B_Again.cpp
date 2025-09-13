#include<bits/stdc++.h>
using namespace std;
int f(int n)
{
        int num1=n%10;
        int num2=n/10;
    return num1+num2;
}
int main()
{
int n;
cin>>n;
vector<int>output(n);
for(int i=0;i<n;i++)
{
    int x;
    cin>>x;
  output[i]  =f(x);
}
for (auto ele:output)cout<<ele<<endl;
return 0;
}