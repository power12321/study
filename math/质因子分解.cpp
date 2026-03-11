#include<iostream>
using namespace std;

void solve(long n)
{
    for(long long i=2;i*i<=n;++i)
    {
        while(n%i==0)
        {
            cout<<i<<" ";
            n/=i;
        }
    }
    if(n>1)
    {
        cout<<n<<" ";
    }
    cout<<endl;
}
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int N;
    cin>>N;
    while(N--)
    {
        long long n;
        cin>>n;
        solve(n);
    }
    return 0;
}