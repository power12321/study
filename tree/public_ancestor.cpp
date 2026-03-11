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
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)  //计算最小公共祖先
{ 
    if(root==nullptr || root==p || root==q)
    {
        return root;
    }
    TreeNode* L = lowestCommonAncestor(root->L,p,q);
    TreeNode* R = lowestCommonAncestor(root->R,p,q);
    if(L!=nullptr && R!=nullptr)
    {
        return root;
    }
    return L!=nullptr ? L : R;
}

TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) //计算搜索二叉树的p节点的下一个节点，即比p大的节点中最小的节点
{
    TreeNode* cur = root;
    TreeNode* res = NULL;
    while(cur!=nullptr)
    {
        if(cur->a>p->a)
        {
            res = cur;
            cur = cur->L;
        }
        else
        {
            cur = cur->R;
        }
    }
    return res;
}

int main()
{
    TreeNode* root = new TreeNode(2);
    root->L = new TreeNode(1);
    root->R = new TreeNode(3);
    root->L->L = new TreeNode(19);
    root->L->L->R = new TreeNode(27);
    root->R->R = new TreeNode(56);
    TreeNode* p = lowestCommonAncestor(root,root->L,root->R);
    cout<<p->a<<endl;
    p = lowestCommonAncestor(root,root->L,root->L->L->R);
    cout<<p->a<<endl;
    return 0;
}