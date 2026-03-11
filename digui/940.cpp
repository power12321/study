#include<iostream>
#include<vector>
#include<string>
#include<set>
#include<unordered_set>
using namespace std;
const int mod = 1e9+7;
void f(int i,string &s,vector<string> &v,int n)  
{
    if(i==n)
    {
        v.push_back(s);
        return;
    }
    f(i+1,s,v,n);   //选择s[i]
    char ch = s[i];
    s[i]='1';
    f(i+1,s,v,n);  //不选择s[i]
    s[i]=ch;
}
int distinctSubseqII(string s) //字符串子串
{
    vector<string> v;
    unordered_set<string> res;
    f(0,s,v,s.size());
    for(int i =0;i<v.size();++i)
    {
        string str="";
        for(int j=0;j<s.size();++j)
        {
            if(v[i][j]=='1')
            {
                continue;
            }
            str+=v[i][j];
        }
        res.insert(str);
    }
    return (res.size()-1) % mod;
}

int main()
{
    // string s="abc";
    // cout<<s.size();
    // auto it = s.begin();
    // s.erase(it+1);
    // cout<<s;
    string s="aaa";
    // s[1]='1';
    // cout<<s;
    //vector<string> res;
    cout<<distinctSubseqII(s);
    return 0;
}