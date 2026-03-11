#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
vector<int> g(string s)  //产生next向量
{
    if(s.size()==1)
    {
        vector<int> next={0};
        return next;
    }
    vector<int> next(s.size(),0);
    next[0]=-1;next[1]=0;
    int i=2;
    int cn=0;   //cn对应next[i-1]，即i-1的next值
    while (i<s.size())
    {
        if(s[i-1]==s[cn])
        {
            next[i]=cn+1;
            cn=next[i];
            i++;
        }
        else if(cn>0)
        {
            cn=next[cn];
        }
        else
        {
            next[i]=0;
            i++;
        }
    }
    return next;
}

bool f(string s1,string s2)  //kmp
{
    if(s1.size()<1 || s2.size()<1 || s1.size()<s2.size())
    {
        return false;
    }
    int i1=0;int i2=0;
    vector<int> next = g(s2);
    while(i1<s1.size() && i2<s2.size())
    {
        if(s1[i1]==s2[i2])
        {
            i1++;i2++;
        }
        else if(i2>0)
        {
            i2=next[i2];
        }
        else
        {
            i1++;
        }
    }
    if(i2==s2.size())
    {
        return true;
    }
    else
    {
        return false;
    }
}


vector<string> stringMatching(vector<string>& words) //1408 
{
    vector<string> res;
    bool a[words.size()]={false};
    for(int i=0;i<words.size();++i)
    {
        for(int j=0;j<words.size();++j)
        {
            if(i!=j)
            {
                if(f(words[i],words[j]))
                {
                    if(a[j]==false)
                    res.push_back(words[j]);
                    a[j]=true;
                }
            }
        }
    }
    return res;
}
int main()
{
    vector<string> words={"leetcoder","leetcode","od","hamlet","am"};
    vector<string> res = stringMatching(words);
    for(auto v : res)
    {
        cout<<v<<" ";
    }
    return 0;
}