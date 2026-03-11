#include<iostream>
using namespace std;
typedef void (* Func)(int[],int);//函数指针
void sort(int a[],int n,Func f)
{
    f(a,n);
}
void swap(int &a,int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
void s_sort(int a[],int n)//选择排序
{
    for(int i=0;i<n-1;++i)
    {
        int min = i;
        for(int j = i+1;j<n;++j)
        {
            if(a[min]>a[j])
            {
                min = j;
            }
        }
        swap(a[min],a[i]);
    }
}
void b_sort(int a[],int n)//冒泡排序
{
    for(int i = n-1;i>0;--i)
    {
        for(int j = 0;j<i;++j)
        {
            if(a[j]<a[j+1])
            {
                swap(a[j],a[j+1]);
            }
        }
    }
}
void i_sort(int a[],int n)//插入排序
{
    for(int i = 1;i<n;++i)//每轮使0~i位置有序
    {
        int j=i-1;
        while (j>=0 && a[j]<a[j+1])
        {
            swap(a[j],a[j+1]);
            --j;
        }
    }
}
void merge(int a[],int L,int M,int R)//归并两个有序数组
{
    int i=0;
    int p1=L;
    int p2=M+1;
    int b[R-L+1];
    while(p1<=M&&p2<=R)
    {
        b[i++] = a[p1]<a[p2] ? a[p1++] : a[p2++]; 
    }
    while(p1<=M)
    {
        b[i++] = a[p1++];
    }
    while(p2<=R)
    {
        b[i++] = a[p2++];
    }
    for(int j = 0;j<R-L+1;++j)
    {
        a[L+j] = b[j];
    }
}
void m_sort1(int a[],int L,int R)//递归直到L==R，此时归并两个只有一个元素的数组，相当于排序
{
    if(L>=R)return;
    int M = L + ((R-L) >> 1);
    m_sort1(a,L,M);
    m_sort1(a,M+1,R);
    merge(a,L,M,R);
}
void m_sort(int a[],int n)
{
    int L = 0;
    int R = n-1;
    m_sort1(a,L,R);
}
void p(int a[],int n)
{
    for(int i = 0;i<n;++i)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int a[]={2,5,7,0,1,6,8};
    int n = sizeof(a)/sizeof(int);
    sort(a,n,m_sort);
    p(a,n);
    return 0;
}