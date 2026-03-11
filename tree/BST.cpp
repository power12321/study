#include<iostream>
#include<unordered_map>
#include<stack>
#include<queue>
#include<vector>
using namespace std;
class TreeNode{
public:
    int a;
    TreeNode *L;
    TreeNode *R;
    TreeNode() : a(0), L(nullptr), R(nullptr) {}
    TreeNode(int x) : a(x), L(nullptr), R(nullptr) {}
    TreeNode(int x, TreeNode *L, TreeNode *R) : a(x), L(L), R(R) {}
};
bool com_BT(TreeNode* root) //判断是否是完全二叉树
{
    if(root==nullptr)return true;
    queue<TreeNode*> q;
    q.push(root);
    bool leaf = false;
    while (!q.empty())
    {
        TreeNode* cur = q.front();
        q.pop();
        if(
            (leaf && (cur->L!=nullptr||cur->R!=nullptr))
            || 
            (cur->L==nullptr && cur->R!=nullptr) 
          )
          return false;
        {

        }
        if(cur->L!=nullptr)
        {
            q.push(cur->L);
        }
        if(cur->R!=nullptr)
        {
            q.push(cur->R);
        }
        if(cur->L ==nullptr  || cur->R == nullptr )
        {
            leaf = true;
        }
    }
    return true;
}


class T1
{
public:
    int n;
    int h;
    T1(int n,int h):n(n),h(h){} 
};
T1* full_BT_calculate(TreeNode*root)    //计算节点数和高度
{
    if(root==nullptr)return new T1(0,0);
    T1* LData = full_BT_calculate(root->L);
    T1* RData = full_BT_calculate(root->R);
    int n = LData->n + RData->n + 1;
    int h = max(LData->h,RData->h) + 1;
    return new T1(n,h);
} 
bool full_BT(TreeNode* root)  //判断是否是满二叉树
{
    T1* p = full_BT_calculate(root);
    if(p->n == (1<<(p->h))-1)
    {
        return true;
    }
    return false;
} 


bool flag = true;
int cal_h(TreeNode* root)   //计算节点高度
{
    if(root==nullptr || !flag)return 0;
    int LData = cal_h(root->L);
    int RData = cal_h(root->R);
    if(abs(LData - RData)>=2)flag = false;
    return max(LData,RData)+1;
}
bool ban_BT(TreeNode* root) //判断是否是平衡二叉树
{
    cal_h(root);
    return flag;
}

int prevalue = INT_MIN; 
bool SBT1(TreeNode* root) //判断是否为搜索二叉树 法一
{
    if(root==nullptr)return true;
    bool LData = SBT1(root->L);
    if(!LData)return false;
    if(root->a <= prevalue)
    {
        return false;
    }
    else
    {
        prevalue = root->a;
    }
    return SBT1(root->R);
}
class T2
{
public:
    int max;
    int min;
    bool yes;
    T2(int max,int min,bool yes):max(max),min(min),yes(yes){} 
};
bool isSBT = true;
T2* SBT2(TreeNode* root)  //判断是否为搜索二叉树 法二
{
    if(root==nullptr)return nullptr;
    T2* LData = SBT2(root->L);
    T2* RData = SBT2(root->R);
    int min_v = root->a;
    int max_v = root->a;
    if(LData!=nullptr)
    {
        min_v = min(min_v,LData->min);
        max_v = max(max_v,LData->max);
    }
    if(RData!=nullptr)
    {
        min_v = min(min_v,RData->min);
        max_v = max(max_v,RData->max);
    }
    if(
        LData!=nullptr && LData->max>=root->a
        ||
        RData!=nullptr && RData->min<=root->a  
      )
    {
        isSBT = false;

    }
    return new T2(max_v,min_v,isSBT);
}
int main()
{
    TreeNode* root = new TreeNode(32);
    root->L = new TreeNode(26);
    root->R = new TreeNode(47);
    root->L->L = new TreeNode(19);
    root->L->L->R = new TreeNode(27);
    root->R->R = new TreeNode(56);
    T2* p = SBT2(root);
    cout<<p->yes;
    cout<<INT_MIN<<endl<<LONG_MIN<<endl<<LONG_LONG_MIN<<endl;
    return 0;
}