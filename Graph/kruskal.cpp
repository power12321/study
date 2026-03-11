#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class DisjointSetUnion {
private:
    vector<int> f, rank;
    int n;

public:
    DisjointSetUnion(int _n) {
        n = _n;
        rank.resize(n, 1);
        f.resize(n);
        for (int i = 0; i < n; i++) {
            f[i] = i;
        }
    }

    int find(int x) {
        return f[x] == x ? x : f[x] = find(f[x]);
    }

    bool unionSet(int x, int y) {
        int fx = find(x), fy = find(y);
        if (fx == fy) {
            return false;
        }
        if (rank[fx] < rank[fy]) {
            swap(fx, fy);
        }
        rank[fx] += rank[fy];
        f[fy] = fx;
        return true;
    }
};

class Edge {
public:
    int len, x, y;
    Edge(int len, int x, int y) : len(len), x(x), y(y) {
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points)    //1584
    {
        auto dis=[&](int a,int b)->int{
            return abs(points[a][0]-points[b][0])+abs(points[a][1]-points[b][1]);
        };
        int n=points.size();
        vector<Edge> edges;
        for(int i=0;i<n;++i)
        {
            for(int j=i+1;j<n;++j)
            {
                edges.push_back(Edge(dis(i,j),i,j));
            }
        }
        sort(edges.begin(),edges.end(),[](Edge a,Edge b)->bool{
            return a.len<b.len;
        });
        DisjointSetUnion ufs(n);
        int res=0;int num=0;
        for(auto& [len,x,y] : edges)
        {
            if(ufs.unionSet(x,y))
            {
                res+=len;
                num++;
                if(num==n)
                {
                    break;
                }
            }
        }
        return res;
    }
};