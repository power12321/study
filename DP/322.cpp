#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

//记忆化搜索
int f(vector<int>& coins, int index,int amount,vector<vector<int>> &dp) //返回选择index...到coins.size()-1的硬币，凑足amount需要的最小数量 
{
    if(dp[index][amount]!=-666)
    {
        return dp[index][amount];
    }
    if(index==coins.size())
    {
        if(amount==0)
        {
            dp[index][amount]=0;
            return dp[index][amount];
        }
        else
        {
            dp[index][amount]=-1;
            return dp[index][amount];
        }
    }
    int min_a =INT_MAX;
    int z=0;//index位置选几个硬币
    int temp=-1;
    while(amount-z*coins[index]>=0)
    {
        temp = f(coins,index+1,amount-z*coins[index],dp);
        if(temp==-1)
        {
            z++;
            continue;
        }
        else
        {
            if(temp+z<min_a)
            {
                min_a=temp+z;
            }
        }
        z++; 
    }
    if(min_a==INT_MAX)
    {
        dp[index][amount]=-1;
        return dp[index][amount];
    }
    else
    {
        dp[index][amount]=min_a;
        return dp[index][amount];
    }
}


//动态规划
void f1(vector<int>& coins,int amount,vector<vector<int>> &dp) //返回选择index...到coins.size()-1的硬币，凑足amount需要的最小数量 
{
    dp[coins.size()][0]=0;
    for(int j=1;j<=amount;++j)
    {
        dp[coins.size()][j]=-1;
    }
    for(int r=coins.size()-1;r>=0;--r)
    {
        for(int c=0;c<=amount;++c)
        {
            int min_a =INT_MAX;
            int z=0;//index位置选几个硬币
            int temp=-1;
            while(c-z*coins[r]>=0)
            {
                temp = dp[r+1][c-z*coins[r]];
                if(temp==-1)
                {
                    z++;
                    continue;
                }
                else
                {
                    if(temp+z<min_a)
                    {
                        min_a=temp+z;
                    }
                }
                z++; 
            }
            if(min_a==INT_MAX)
            {      
                dp[r][c]=-1;
            }
            else
            {
                dp[r][c]=min_a;
            }
        }
    }
}
int coinChange(vector<int>& coins, int amount) 
{
    if(amount==0)return 0;
    vector<vector<int>> dp(coins.size()+1,vector<int>(amount+1,-666));
    int r=coins.size();int c=amount;
    //return f(coins,0,amount,dp);
    f1(coins,amount,dp);
    return dp[0][amount];
}
int main()
{
    vector<int> coins={1, 2, 5};
    cout<<coinChange(coins,11);
    return 0;
}