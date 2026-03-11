#include<iostream>
#include<vector>
using namespace std;
void swap(int &a,int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
void heap_insert(int a[],int i)//插入i位置索引对应的值，向上比较
{
    while (a[i]>a[(i-1)/2])
    {
        swap(a[i],a[(i-1)/2]);
        i = (i-1)/2;
    }
}
void heapify(int a[],int i, int heapsize)
{
    int L = 2*i+1;
    while(L<heapsize)//有子树
    {
        int large;
        if(L+1<heapsize && a[L+1] > a[L])
        {
            large = L+1;
        }
        else
        {
            large = L;
        }
        large = a[large] > a[i] ? large : i;
        if(large==i)
        {
            return;
        }
        swap(a[large],a[i]);
        i = large;
        L = 2*i+1;
    }
}
void heap_sort(int a[],int n)
{
    for(int i = 0;i<n;++i)
    {
        heap_insert(a,i);
    }
    while(n>0)
    {
        swap(a[0],a[n-1]);
        --n;
        heapify(a,0,n);
    }
}
int main()
{
    int a[]={2,8,7,5,3,999,5,6,2,7};
    int n = sizeof(a)/sizeof(a[0]);
    heap_sort(a,n);
    for(int i = 0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}