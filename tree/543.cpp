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
pair<int,int> dis(TreeNode* root)
{
    if(root==nullptr)
    {
        return pair<int,int>(0,0);
    }
    pair<int,int> L=dis(root->left);
    pair<int,int> R=dis(root->right);
    int d1=L.first;
    int d2=R.first;
    int d3=L.second+R.second;
    return pair<int,int>(max(max(d1,d2),d3),max(L.second,R.second)+1);
    
}
int diameterOfBinaryTree(TreeNode* root) 
{
    pair<int,int> p=dis(root);
    return p.first;
}
int main()
{

    return 0;
}