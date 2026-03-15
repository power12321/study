#include<iostream>
#include<vector>
#include<string>
#include<set>
#include<unordered_set>
using namespace std;
int f(string s,int i)
{
    if(s[i]=='0')return 0;
    if(i>=s.size())return 1;
    if(s[i]=='1')
    {
        int res=0;
        res+=f(s,i+1);
        if(i<s.size()-1)
        {
            res+=f(s,i+2);
        }
        return res;
    }
    if(s[i]=='2')
    {
        int res=0;
        res+=f(s,i+1);
        if(i<s.size()-1 && s[i+1]<='6')
        {
            res+=f(s,i+2);
        }
        return res;
    }
    return f(s,i+1);
}
int numDecodings(string s) 
{
    return f(s,0);
}

class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();
        vector<int> f(n + 1);
        f[0] = 1;
        for (int i = 1; i <= n; ++i) {
            if (s[i - 1] != '0') {
                f[i] += f[i - 1];
            }
            if (i > 1 && s[i - 2] != '0' && ((s[i - 2] - '0') * 10 + (s[i - 1] - '0') <= 26)) {
                f[i] += f[i - 2];
            }
        }
        return f[n];
    }
};
int main()
{
    string s="111111111111111111111111111111111111111111111";
    Solution s1;
    cout<<s1.numDecodings(s);
    // cout<<numDecodings(s);
    return 0;
}