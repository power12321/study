#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 
int prim(vector<vector<int> >& points, int start)  //1584
{
    int n=points.size();
    vector<vector<int>> g(n,vector<int>(n));
    //构造完全图
    for(int i=0;i<n;++i)
    {
        for(int j=i+1;j<n;++j)
        {
            int dis=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
            g[i][j]=g[j][i]=dis;
        }
    }
    int res=0;
    vector<int> lowcost(n,INT_MAX);//存到V的最短距离
    vector<int> v(n,0);//0代表未访问
    //加入start并更新lowcost,v;
    v[start]=1;
    for(int i=0;i<n;++i)
    {
        if(i==start)continue;
        lowcost[i]=g[start][i];
    }
    //加入剩余n-1个节点
    for(int i=1;i<n;++i)
    {
        //找到离v最近的点和距离
        int index;
        int index_dis=INT_MAX;
        for(int j=0;j<n;++j)
        {
            if(v[j]==0&&lowcost[j]<index_dis)
            {
                index=j;
                index_dis=lowcost[j];
            }
        }
        res+=index_dis;
        //加入找到的节点并更新lowcost
        v[index]=1;
        for(int j=0;j<n;++j)
        {
            if(v[j]==0&&g[index][j]<lowcost[j])
            {
                lowcost[j]=g[index][j];
            }
        }
    }
    return res;
}