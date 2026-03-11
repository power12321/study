#include<iostream>
#include<vector>
using namespace std;
struct TreeNode {
int val;
TreeNode *left;
TreeNode *right;
TreeNode() : val(0), left(nullptr), right(nullptr) {}
TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
vector<int> dp(TreeNode* root)
{
    if(root->left==nullptr && root->right==nullptr)
    {
        //return pair<int,int>(root->val,0);
        return vector<int>{root->val,0};
    }
    int no=0;int yes=root->val;
    if(root->left!=nullptr)
    {
        vector<int> p=dp(root->left);
        yes+=p[1];
        no+=max(p[0],p[1]);
    }
    if(root->right!=nullptr)
    {
        vector<int> p=dp(root->right);
        yes+=p[1];
        no+=max(p[0],p[1]);
    }
    return vector<int>{yes,no};
}
int rob(TreeNode* root) 
{
    vector<int> p=dp(root);
    return max(p[0],p[1]);
}

int main()
{
    return 0;
}