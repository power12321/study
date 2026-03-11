#include<iostream>
using namespace std;
void f(int a[],int n)//假设a,b是有奇数个的变量
{
    int e = 0;
    for(int i=0;i<n;++i)
    {
        e = e^a[i];  //e = a^b != 0
    }
    int e1 = 0;
    int last = e & (~e + 1);  // 得到e的只留最后一个1，其余全为0
    for(int i=0;i<n;++i)
    {
        if( (a[i]&last) == 0)//筛选出a或者b，偶数不用管（偶数的结果都为0）
        {
            e1 = e1^a[i];
        }
    }//e1=a或者b
    cout<<e1<<" "<<(e^e1)<<endl;
}
int main()
{
    int a[]={1,2,2,2,1,5,5,7,7,7,7,7};
    f(a,sizeof(a)/sizeof(a[0]));
    return 0;
}