#include<iostream>
#include<string>
#include<vector>
#include<deque>
using namespace std;
vector<int> maxSlidingWindow(vector<int>& nums, int k)   //单调队列
{
    vector<int> res(nums.size()-k+1,0);
    deque<int> d;int index=0;
    for(int i=0;i<nums.size();++i)
    {
        while(!d.empty() && nums[d.back()]<=nums[i])  //入队
        {
            d.pop_back();
        }
        d.push_back(i);
        if(i-k==d.front())//说明最大值过期了
        {
            d.pop_front();
        }
        if(i>=k-1)  //开始记录窗口内的最大值
        {
            res[index++]=nums[d.front()];
        }
    }
    return res;
}
int main()
{
    vector<int> nums= {1,3,-1,-3,5,3,6,7};int k = 3;
    vector<int> res=maxSlidingWindow(nums,k);
    for(auto v :res)
    {
        cout<<v<<" ";
    }
    return 0;
}