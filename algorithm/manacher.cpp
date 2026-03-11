#include<iostream>
#include<string>
#include<vector>
using namespace std;
string process_string(string s)  // ert->#e#r#t#   
{
    string str="";
    for(int i=0;i<s.size();++i)
    {
        str+='#';
        str+=s[i];
    }
    str+='#';
    return str;
}
pair<int,vector<int>> manacher(string s)
{
    string str=process_string(s);
    vector<int> v(str.size(),0);   //存每个字符为中心点的回文串对应的半径   半径-1=原回文串的长度
    int R = -1;//右边界
    int C = -1;//中心点
    int max_v = INT_MIN;  //记录最大半径
    int index_v =0; //记录最大半径对应的索引
    for(int i=0;i<str.size();++i)
    {
        v[i]=R>i ? min(v[2*C-i],R-i) : 1;   //初始化半径 同时考虑4种情况
        while(i-v[i]>-1 && i+v[i]<str.size())
        {
            if(str[i-v[i]]==str[i+v[i]])
            {
                v[i]++;
            }
            else
            {
                break;
            }
        }
        if(i+v[i]>R)
        {
            R = i+v[i];
            C = i;
        }
        if(v[i]>max_v)
        {
            index_v = i;
            max_v = v[i];
        }
    }
    vector<int> res(s.size(),0);
    vector<int> res1(s.size()+1,0);
    // for(int i=0,j=1;i<res.size();++i,j+=2)//处理成原字符串的i位置的不以#为中心的回文长度（奇数）
    // {
    //     res[i]=v[j]-1;
    // }
    // return pair<int,vector<int>>(max_v-1,res);

    // for(int i=0,j=0;i<res1.size();++i,j+=2)//处理成原字符串的i位置的#为中心的回文长度（偶数）
    // {
    //     res1[i]=v[j]-1;
    // }
    // return pair<int,vector<int>>(max_v-1,res1);

    // return pair<int,vector<int>>(index_v,v);  //返回奇数和偶数长的回文
    return pair<int,vector<int>>(max_v-1,v);
}
int main()
{
    // string s=process_string("ert");
    // cout<<s.size();
    string s="google";
    pair<int,vector<int>> p = manacher(s);
    cout<<p.first<<endl;
    for(auto v:p.second)
    {
        cout<<v-1<<" ";
    } 
    return 0;
}