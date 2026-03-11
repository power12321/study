#include<iostream>
#include<string>
#include<vector>
#include<deque>
#include<stack>
using namespace std;
vector<vector<int>> dandiao_stack(vector<int>& v)  //单调栈
{
    vector<vector<int>> res(v.size(),vector<int>(2,-1));
    stack<int> s;
    for(int i=0;i<v.size();++i)
    {
        while(!s.empty() && v[s.top()]>=v[i])
        {
            int index=s.top();
            s.pop();
            res[index][0] = s.empty()? -1:s.top();
            res[index][1] = i;
        }
        s.push(i);
    }
    while(!s.empty())
    {
        int index=s.top();
        s.pop();
        res[index][0] = s.empty() ? -1:s.top();
        res[index][1] = v.size();
    }

    for(int i=v.size()-2;i>=0;--i)
    {
        if(res[i][1]!=v.size() && v[i]==v[res[i][1]])
        {
            res[i][1]=res[res[i][1]][1];
        }
    }
    
    return res;
}
int main()
{
    vector<int> res={1,1,1,2,1,1,2,1};
    vector<vector<int>> rr=dandiao_stack(res);
    for(int i=0;i<rr.size();++i)
    {
        cout<<rr[i][0]<<" "<<rr[i][1]<<endl;
    }
    return 0;
}