#include<iostream>
#include<vector>
using namespace std;
void f(int i,vector<int>& A, vector<int>& B, vector<int>& C)
{
    if(i==1)
    {
        C.push_back(A.back());
        A.pop_back();
        return;
    }
    f(i-1,A,C,B);
    C.push_back(A.back());
    A.pop_back();
    f(i-1,B,A,C);
}
void hanota(vector<int>& A, vector<int>& B, vector<int>& C) //汉诺塔问题
{
    f(A.size(),A,B,C);
}
int main()
{

    return 0;
}