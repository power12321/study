#include<iostream>
#include<vector>
#include<string>
#include<set>
#include<unordered_set>
using namespace std;
int s(int L,int R,vector<int>& nums);
int f(int L,int R,vector<int>& nums)
{
    if(L==R)return nums[L];
    int a = nums[L] + s(L+1,R,nums);
    int b = nums[R] + s(L,R-1,nums);
    return max(a,b);
}
int s(int L,int R,vector<int>& nums)
{
    if(L==R)return 0;
    int a = f(L+1,R,nums);
    int b = f(L,R-1,nums);
    return min(a,b);
}
bool predictTheWinner(vector<int>& nums) 
{
    int res = f(0,nums.size()-1,nums)-s(0,nums.size()-1,nums);
    if(res>=0)
    {
        return true;
    }
    return false;
}

int main()
{
    vector<int> nums={1,5,233,7};
    cout<<f(0,3,nums);
    return 0;
}