#include<bits/stdc++.h>
using namespace std;
int f1(int n)  //欧拉筛O(n)
{
    vector<bool> isPrime(n+1,true);  //isPrime[i]表示i是否是质数
    vector<int> primes;  //primes存储1~n的所有质数
    for(int i=2;i<=n;++i)
    {
        if(isPrime[i])
        {
            primes.push_back(i);
        }
        for(int j=0;j<primes.size() && i*primes[j]<=n;++j)
        {
            isPrime[i*primes[j]]=false;
            if(i%primes[j]==0)
            {
                break;
            }
        }
    }
    return primes.size();
}

int f2(int n)  //埃氏筛 O(log(log(n)))
{
    int cnt=0;
    vector<bool> isPrime(n+1,true);
    for(int i=2;i<=n;++i)
    {
        if(isPrime[i])
        {
            cnt++;
            for(long long j=1LL*i*i;j<=n;j+=i)
            {
                isPrime[j]=false;
            }
        }
    }
    return cnt;
}
int main()
{
    return 0;
}