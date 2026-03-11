#include<iostream>
using namespace std;
void swap(int &a,int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
pair<int,int> par(int a[],int L ,int R)
{
    int i = L;
    int p1 = L-1;
    int p2 = R+1;
    int num = a[R];
    while (i<p2)
    {
        if(a[i]<num)
        {
            swap(a[i],a[p1+1]);
            ++p1;
            ++i;
        }
        else if(a[i]==num)
        {
            ++i;
        }
        else 
        {
            swap(a[i],a[p2-1]);
            --p2;
        }
    }
    return pair<int,int>(p1,p2);
    
}
void quick_sort(int a[],int L,int R)
{
    if(L>=R)
    {
        return;
    }
    pair<int,int> p = par(a,L,R);
    quick_sort(a,L,p.first);
    quick_sort(a,p.second,R);
}
int main()
{
    int a[]={2,8,7,5,3,5,6,2,7};
    int n = sizeof(a)/sizeof(a[0]);
    quick_sort(a,0,n-1);
    cout<<endl;
    for(int i=0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}