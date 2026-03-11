#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int dx[8]={1,-1,2,-2,1,-1,2,-2};
int dy[8]={2,2,1,1,-2,-2,-1,-1};
//返回成功留在棋盘上的概率
double f(int n,int k,int r,int c)   //暴力递归
{
    if(r<0 || r>n-1 || c<0 || c>n-1)
    {
        return 0;
    }
    if(k==0)
    {
        return 1;
    }
    double res=0;
    for(int i=0;i<8;++i)
    {
        res+=f(n,k-1,r+dy[i],c+dx[i])/8;
    }
    return res;
}

double f1(int n,int k,int r,int c,vector<vector<vector<double>>> &dp)    //记忆化搜索，使用缓存
{
    if(r<0 || r>n-1 || c<0 || c>n-1)
    {
        return 0;
    }
    if(dp[r][c][k]!=0)
    {
        return dp[r][c][k];
    }
    if(k==0)
    {
        dp[r][c][k] =1;
    }
    else
    {
        for(int i=0;i<8;++i)
        {
            dp[r][c][k]+=f1(n,k-1,r+dy[i],c+dx[i],dp)/8;
        }
    }
    return dp[r][c][k];
}

void f2(int n,int k,vector<vector<vector<double>>> &dp)    //动态规划
{
    auto getvalue =[](int n,int k,int r,int c,vector<vector<vector<double>>> &dp)->double{
        if(r<0 || r>n-1 || c<0 || c>n-1)
        {
            return 0;
        }
        else
        {
            return dp[r][c][k]/8;
        }
    };
    for(int i=0;i<n;++i)
    {
        for(int j=0;j<n;++j)
        {
            dp[i][j][0]=1;
        }
    }
    int h=1;
    while (h<=k)
    {
        for(int r=0;r<n;++r)
        {
            for(int c=0;c<n;++c)
            {
                for(int i=0;i<8;++i)
                {
                   dp[r][c][h]+=getvalue(n,h-1,r+dy[i],c+dx[i],dp);
                }   
            }
        }
        h++;
    }
}
double knightProbability(int n, int k, int row, int column) 
{
    vector<vector<vector<double>>> dp(n,vector<vector<double>>(n,vector<double>(k+1,0)));
    //double res=f(n,k,row,column);
    //double res=f1(n,k,row,column,dp);
    f2(n,k,dp);
    return dp[row][column][k];
}
int main()
{
    cout<<knightProbability(8,30,6,4);
    return 0;
}