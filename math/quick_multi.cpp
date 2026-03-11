#include<iostream>
using namespace std;
const int mod=1e9+7;
long long f(long long x,int n) // x^n % mod
{
    long long res=1;
    while(n>0)
    {
        if((n&1)==1)
        {
            res=(res*x)%mod; 
        }
        x=(x*x)%mod;
        n>>=1;
    }
    return res;
}
int main()
{
    cout<<f(10,10);
    return 0;
}