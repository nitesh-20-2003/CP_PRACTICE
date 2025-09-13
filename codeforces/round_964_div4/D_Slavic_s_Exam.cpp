#include<bits/stdc++.h>
using namespace std;
int f(vector<int>input,int i,int j)
{
    if(i==0)return 0;
    int ans=INT_MIN;
    //case-1
   

}
int main()
{
int n;
cin>>n;
vector<int>input;
for(int i=0;i<n;i++)
{
    int x ,y;
    vector<int>input;
    cin>>x>>y;
    for(int i=x;i<=y;i++)
    {
        input.push_back(i);
    }
   cout<< f(input,input.size()-1,input.size()-2)<<endl;
}


return 0;
}