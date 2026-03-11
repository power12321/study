#include<iostream>
using namespace std;
struct TreeNode {
int val;
TreeNode *left;
TreeNode *right;
TreeNode() : val(0), left(nullptr), right(nullptr) {}
TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
TreeNode* tree_reverse(TreeNode* from)
{
    TreeNode* pre=nullptr;
    TreeNode* next=nullptr;
    while(from!=nullptr)
    {
        next=from->right;
        from->right=pre;
        pre=from;
        from=next;
    }
    return pre;

}
void p(TreeNode* root)
{
    TreeNode* tail=tree_reverse(root);
    TreeNode* cur=tail;
    while (cur!=nullptr)
    {
        cout<<cur->val<<" ";
        cur=cur->right; 
    }
    tree_reverse(tail);
}
void Morris(TreeNode* root)
{
    TreeNode* cur=root;
    TreeNode* rootright=nullptr;
    while(cur!=nullptr)
    {
        rootright=cur->left;
        if(rootright==nullptr)  //来到了没有左子树的节点
        {
            //cout<<cur->val<<" "; 
            cur=cur->right;
        }
        else
        {
            while(rootright->right!=nullptr && rootright->right!=cur)
            {
                rootright=rootright->right;
            }
            if(rootright->right==nullptr)  //第一次来到有左子树的根节点
            {
                //cout<<cur->val<<" ";
                rootright->right=cur;
                cur=cur->left;
            }
            else  //第二次来到有左子树的根节点
            {
                //cout<<cur->val<<" ";
                rootright->right=nullptr;
                p(cur->left);
                cur=cur->right;
            }
            
        }
    }
    p(root);
}

int main()
{
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    Morris(root);
    return 0;
}