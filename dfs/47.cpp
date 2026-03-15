#include<iostream>
#include<vector>
#include<string>
#include<set>
#include<unordered_set>
using namespace std;
//给定一个可包含重复数字的序列 nums ，按任意顺序 返回所有不重复的全排列。
void swap(vector<int> &nums,int i,int j)
{
    int temp = nums[i];
    nums[i] = nums[j];
    nums[j] = temp;
}
void fun(int i,vector<vector<int>> &res,vector<int>& nums)
{
    if(i==nums.size()-1)
    {
        res.push_back(nums);
        return;
    }
    vector<bool> visit(21,false);
    for(int j=i;j<nums.size();++j)
    {
        if(!visit[nums[j]+10])
        {
            visit[nums[j]+10] = true;
            swap(nums,i,j);
            fun(i+1,res,nums);
            swap(nums,i,j);
        }
    }
}
vector<vector<int>> permuteUnique(vector<int>& nums) 
{
    vector<vector<int>> res;
    fun(0,res,nums);
    return res;
}
int main()
{
    vector<int> nums ={1,1,2};
    vector<vector<int>> res;
    fun(0,res,nums);

    for(int i=0;i<res.size();++i)
    {
        for(int j=0;j<res[i].size();++j)
        {
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}