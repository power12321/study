#include<bits/stdc++.h>
#include <ranges>
using namespace std;
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<tuple<int,int>>> table(n);
        for(auto& v:times)
        {
            table[v[0]-1].push_back({v[1],v[2]});
        }
        vector<int> distance(n+1,INT_MAX);vector<bool> visted(n+1,false);
        distance[0]=distance[k]=0;
        priority_queue<tuple<int,int>,vector<tuple<int,int>>,greater<>> q;
        q.push({distance[k],k});
        int cnt=0;
        while(!q.empty())
        {
            auto [dis,index]=q.top();q.pop();
            if(!visted[index])
            {
                if(++cnt==n)break;
                visted[index]=true;
                for(auto& [y,w]:table[index-1])
                {
                    if(!visted[y] && distance[index]+w<distance[y])
                    {
                        distance[y]=distance[index]+w;
                        q.push({distance[y],y});
                    }
                }
            }
        }
        int temp=ranges::max(distance);
        return temp==INT_MAX ? -1 : temp; 
    }
};