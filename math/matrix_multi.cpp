#include<iostream>
#include<vector>
using namespace std;
const long long mod=1e9+7;
vector<vector<long long>> f(vector<vector<long long>>& a,vector<vector<long long>>& b)
{
    long long m=a.size(),n=b[0].size();
    long long c=a[0].size();
    vector<vector<long long>> res(m,vector<long long>(n,0));
    for(long long i=0;i<m;++i)
    {
        for(long long j=0;j<n;++j)
        {
            for(long long k=0;k<c;++k)
            {
                res[i][j]=(res[i][j]+(a[i][k]%mod)*(b[k][j]%mod))%mod;
            }
            res[i][j]=(res[i][j]+mod)%mod;
        }
    }
    return res;
}
vector<vector<long long>> quickMulti(vector<vector<long long>>& a,long long n)
{
    vector<vector<long long>> res(a.size(),vector<long long>(a.size(),0));
    for(long long i=0;i<a.size();++i)
    {
        res[i][i]=1;
    }
    while(n>0)
    {
        if((n&1))
        {
            res=f(res,a);
        }
        a=f(a,a);
        n>>=1;
    }
    return res;
}
int main()
{
    cout<<-8%7;
    ios::sync_with_stdio(0);cin.tie(0);
    long long n,k;
    
    cin>>n>>k;
    vector<vector<long long>> a(n,vector<long long>(n));
    for(long long i=0;i<n;++i)
    {
        for(long long j=0;j<n;++j)
        {
            cin>>a[i][j];
        }
    }
    a=quickMulti(a,k);
    for(long long i=0;i<n;++i)
    {
        for(long long j=0;j<n;++j)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}