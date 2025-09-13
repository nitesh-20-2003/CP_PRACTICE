#include<bits/stdc++.h>
using namespace std;
void f(){
    vector<int>input(16);
    vector<int>output(16);
    unordered_map<int,pair<int,int>>m;
    for(int i=0;i<16;i++){
        cin>>input[i];
        m.insert({input[i],{0,i}});
    }
    sort(input.begin(),input.end());


 
     m[input[0]].first=0;
        m[input[1]].first=1;
        m[input[2]].first=1;
        m[input[3]].first=2;
        m[input[4]].first=2;
        m[input[5]].first=2;
m[input[6]].first=2;
    for(int i=7;i<16;i++)
    {
        m[input[i]].first=3;
          if(i==15)m[input[i]].first=4;
    }
    for(auto ele:m)
    {
        output[ele.second.second]=ele.second.first;
       
        }
    for(auto ele:output)cout<<ele<<" ";
    cout<<endl;
}
int main()
{
int n;
cin>>n;
vector<int>input;
for(int i=0;i<n;i++)
{
    f();
}

return 0;
}
