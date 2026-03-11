#include<iostream>
#include<unordered_set>
#include<stack>
using namespace std;
class Node {
public:
    int a;
    Node *L;
    Node *R;
    Node() : a(0), L(nullptr), R(nullptr) {}
    Node(int x) : a(x), L(nullptr), R(nullptr) {}
    Node(int x, Node *L, Node *R) : a(x), L(L), R(R) {}
};
void pre_traverse(Node* root)//1 2 4 5 3 6
{
    if(root==nullptr)return;
    cout<<root->a<<" ";
    pre_traverse(root->L);
    pre_traverse(root->R);
}
void mid_traverse(Node* root)// 4 2 5 1 3 6
{
    if(root==nullptr)return;
    mid_traverse(root->L);
    cout<<root->a<<" ";
    mid_traverse(root->R);
}
void last_traverse(Node* root)// 4 5 2 6 3 1
{
    if(root==nullptr)return;
    last_traverse(root->L);
    last_traverse(root->R);
    cout<<root->a<<" ";
}
void pre_traverse_stack(Node* root)
{
    if(root==nullptr)return;
    stack<Node*> s;
    s.push(root);
    while (!s.empty())
    {
        root = s.top();
        cout<<root->a<<" ";
        s.pop();
        if(root->R!=nullptr)
        {
            s.push(root->R);
        }
        if(root->L!=nullptr)
        {
            s.push(root->L);
        }
    }
    
}
void mid_traverse_stack(Node* root)
{
    if(root==nullptr)return;
    stack<Node*> s;
    while(!s.empty() || root!=nullptr)
    {
        if(root!=nullptr)
        {
            s.push(root);
            root = root->L;
        }
        else
        {
            root = s.top();
            s.pop();
            cout<<root->a<<" ";
            root = root->R;
        }
    }
}
void last_traverse_stack(Node* root)
{
    if(root==nullptr)return;
    stack<Node*> s;
    stack<int> s1;
    s.push(root);
    while (!s.empty())
    {
        root = s.top();
        s1.push(root->a);
        s.pop();
        if(root->L!=nullptr)
        {
            s.push(root->L);
        }
        if(root->R!=nullptr)
        {
            s.push(root->R);
        }
    }
    while(!s1.empty())
    {
        cout<<s1.top()<<" ";
        s1.pop();
    }
}
int main()
{
    Node* root = new Node(1);
    root->L = new Node(2);
    root->R = new Node(3);
    root->L->L = new Node(4);
    root->L->R = new Node(5);
    root->R->R = new Node(6);
    pre_traverse(root);cout<<endl;
    mid_traverse(root);cout<<endl;
    last_traverse(root);cout<<endl;
    pre_traverse_stack(root);cout<<endl;
    mid_traverse_stack(root);cout<<endl;
    last_traverse_stack(root);cout<<endl;
    return 0;
}