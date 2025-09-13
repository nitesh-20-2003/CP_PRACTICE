#include<bits/stdc++.h>
using namespace std;
int check(int u,int v,int z)
{
    int n=u*v;
    int ans=0;
    while(n>z){
        ans++;
        n-=v;
    }
    return ans;
}
int main()
{
int x;
cin>>x;
vector<vector<int>>test;
while(x--)
{
    int u,v,z;
    cin>>u>>v>>z;
    test.push_back({u,v,z});
}
vector<int>ans;
for(int i=0;i<test.size();i++)
{
    int u=test[i][0];
     int v=test[i][1];
      int z=test[i][2];
    ans.push_back(check(u,v,z));
}
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<endl;
}
return 0;
}