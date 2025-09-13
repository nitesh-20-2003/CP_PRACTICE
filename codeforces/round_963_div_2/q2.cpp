#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
ll n;
cin>>n;
vector<ll>output(n);
for(int  i=0;i<n;i++)
{
   int x;
   cin>>x;
    vector<ll>nums(x);
    ll oddcount=0;
    ll evencount=0;
    for(ll i=0;i<x;i++)
    {
        ll u;
        cin>>u;
        nums[i]=u;
        if(u%2==0)evencount++;
        else oddcount++;
    }
    if(oddcount==x||evencount==x)output[i]=0;
   else
   {
        int prev=0;
       int swaps=0;
       int m=1;
           while(m<x)
            {
                bool flag=false;
                while(nums[m]%2==0&&nums[prev]%2!=0||nums[prev]%2==0&&nums[m]%2!=0)
                {
                    flag=true;

                    if(nums[m]>nums[prev])
                    {
                        nums[prev]=nums[m]+nums[prev];
                    
                        
                    }
                    else{
                        nums[m]+=nums[prev];
                        prev=m;
                    }
                    
                    swaps++;
                    m++;
                }
               if(!flag) nums[prev]>nums[m]?prev=prev:prev=m;
            }
        output[i]=swaps;
   }
}


for(auto ele:output)cout<<ele<<endl;
return 0;
}