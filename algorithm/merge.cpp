#include<iostream>
#include<vector>
using namespace std;
int sum;
void merge(vector<int> &a, int L,int M,int R)
{
    int i = 0;
    int p1 = L;
    int p2 = M+1;
    int b[R-L+1];
    while (p1<=M&&p2<=R)
    {
        if(a[p1]>a[p2])
        {
            sum+=(R-p2+1);  //统计逆序对，即右边数组中比a[p1]小的数  5  3    4  3
                            //                                    p1      p2
        }
        b[i++] = a[p1] > a[p2] ? a[p1++] : a[p2++];
    }
    while(p1<=M)
    {
        b[i++] = a[p1++];
    }
    while(p2<=R)
    {
        b[i++] = a[p2++];
    }
    for(int i=0;i<R-L+1;++i)
    {
        a[L+i] = b[i];
    }
}
void m_sort1(vector<int> &a,int L,int R)
{
    if(L==R)return;
    int M = L + ((R-L) >> 1);
    m_sort1(a,L,M);
    m_sort1(a,M+1,R);
    merge(a,L,M,R);

}



// void merge(vector<int> &a,int L,int M,int R)//归并两个有序数组
// {
//     int i=0;
//     int p1=L;
//     int p2=M+1;
//     int b[R-L+1];
//     while(p1<=M&&p2<=R)
//     {
//         if(a[p1]>a[p2])
//             sum+=(R-p2+1);
//         b[i++] = a[p1]>a[p2] ? a[p1++] : a[p2++]; 
//     }
//     while(p1<=M)
//     {
//         b[i++] = a[p1++];

//     }
//     while(p2<=R)
//     {
//         b[i++] = a[p2++];
//     }
//     for(int j = 0;j<R-L+1;++j)
//     {
//         a[L+j] = b[j];
//     }
// }
// void m_sort1(vector<int> &a,int L,int R)//递归直到L==R，此时归并两个只有一个元素的数组，相当于排序
// {
//     if(L==R)return;
//     int M = L + ((R-L) >> 1);
//     m_sort1(a,L,M);
//     m_sort1(a,M+1,R);
//     merge(a,L,M,R);
// }
class Solution {
public:
    int reversePairs(vector<int>& record) 
    {
        sum = 0;
        if(record.empty())
        {
            return 0;
        }
        m_sort1(record,0,record.size()-1);
        return sum;
    }
    
};


int main()
{
    vector<int> a = {9, 7, 5, 4, 6};
    Solution s;
    cout<<s.reversePairs(a);
    return 0;
}