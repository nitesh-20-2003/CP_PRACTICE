#include<bits/stdc++.h>
using namespace std;
void check(vector<int>array,int index,unordered_set<int>visited,int &size,int count)
{
    if(index==array.size())
    {
        if(array.size()%count==0)
        {
            size=max(size,count);
            cout<<size;
            return;
        }
    }
    // take 
    if(visited.count(array[index])==0)
    {
        check(array,index+1,visited,size,count++);
    }
    check(array,index+1,visited,size,count);
    // not take
}
int main()
{
int n;
cin>>n;
vector<vector<int>>test;
while(n--)
{
    int m;
    cin >>m;
    vector<int>a;
    while(m--)
    {
        int u;
        cin>>u;
        a.push_back(u);
    }
    test.push_back(a);

}
vector<int>ans;
for(int i=0;i<test.size();i++){
    vector<int>a=test[i];
    unordered_set<int>u;
    int size=0;
    (check(a,0,u,size,0));
    ans.push_back(size);
}
for(int i=0;i<ans.size();i++)cout<<ans[i]<<endl;
return 0;
}