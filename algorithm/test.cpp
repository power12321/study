#include<iostream>
#include<queue>
#include<vector>
using namespace std;
constexpr long long mod=80112002;
int n,m;
vector<int> vis;
vector<int> dp;
vector<vector<int>> table;
int dfs(int x)//
{
    if(table[x].empty())
    {
        return 1;
    }
    if(dp[x]!=-1)return dp[x];
    int sum=0;
    for(auto& v:table[x])
    {
        sum=(sum+dfs(v))%mod;
    }
    dp[x]=sum;
    return sum;
}
int main()
{
    cin>>n>>m;int u,v;
    vis.assign(n+1,0);dp.assign(n+1,-1);table.assign(n+1,vector<int>());
    while(m--)
    {
        cin>>u>>v;
        vis[u]=1;
        table[v].push_back(u);
    }
    long long sum=0;
    for(int i=1;i<=n;++i)
    {
        if(!vis[i])
        {
            sum=(sum+dfs(i))%mod;
        }
    }
    cout<<sum;
    return 0;
}