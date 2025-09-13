#include<bits/stdc++.h>
using namespace std;
int cal(int maxamt,vector<int>amts)
{
    sort(amts.begin(),amts.end());
    int count=0;
    int i=amts.size()-1;
    int transfer=0;
    while(i>=0)
    {
        if(amts[i]<maxamt)
        {
            int diff=maxamt-amts[i];
            if(diff<=transfer)
            {
                transfer=transfer-diff;
                count++;
            }
        }
        else if(amts[i]>maxamt)
        {
            int diff=amts[i]-maxamt;
            transfer+=diff;
            count++;
        }
        else count++;
        i--;
    }
    return count;
}
int main()
{
int n;
cin>>n;
vector<vector<int>>test;
vector<vector<int>>amt;
vector<int>ans;
while(n--)
{
    int x,y;
    cin>>x>>y;
    test.push_back({x,y});
        vector<int>u;
    while(x--)
    {
        int m;
        cin >>m;
        u.push_back(m);
    }
    amt.push_back(u);
}
for(int i=0;i<test.size();i++)
{
    vector<int>amts=amt[i];
ans.push_back(cal(test[i][1],amts));
}
for(int i=0;i<ans.size();i++)cout<<ans[i]<<endl;

return 0;
}