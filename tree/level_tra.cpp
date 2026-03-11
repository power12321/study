#include<iostream>
#include<unordered_map>
#include<stack>
#include<queue>
#include<vector>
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
void level_tra(Node* root) // 层次遍历
{
    if(root==nullptr)return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty())
    {
        Node* cur = q.front();
        q.pop();
        cout<<cur->a<<" ";
        if(cur->L!=nullptr)
        {
            q.push(cur->L);
        }
        if(cur->R!=nullptr)
        {
            q.push(cur->R);
        }
    }
}
vector<vector<int>> level_tra_v(Node* root) // 层次遍历 力扣102
{
    vector<vector<int>> res;
    vector<int> v;

    if(root==nullptr)
    {
        return res;
    };
    queue<Node*> q;
    q.push(root);
    int i = 0;  //当前正在统计的层
    unordered_map<Node*,int> map;
    map[root] = 0;
    while (!q.empty())
    {
        Node* cur = q.front();
        q.pop();
        int curnodelevel = map[cur];//当前节点所在层数 
        if(curnodelevel==i)
        {
            v.push_back(cur->a);
        }
        else
        {
            ++i;
            res.push_back(v);
            v.clear();
            v.push_back(cur->a);
        }
        if(cur->L!=nullptr)
        {
            q.push(cur->L);
            map[cur->L] = i+1;
        }
        if(cur->R!=nullptr)
        {
            q.push(cur->R);
            map[cur->R] = i+1;
        }

    }
    res.push_back(v);
    return res;
}

vector<vector<int>> level_tra_v_nomap(Node* root) // 层次遍历不使用哈希表 力扣102
{
    vector<vector<int>> res;
    vector<int> v;
    if(root==nullptr)
    {
        return res;
    };
    queue<Node*> q;
    q.push(root);
    Node* curlevelend = root; //当前层的最后一个节点
    Node* nextlevelend = nullptr; //下一层的最后一个节点
    while (!q.empty())
    {
        Node* cur = q.front();
        q.pop();
        v.push_back(cur->a);     
        if(cur->L!=nullptr)
        {
            q.push(cur->L);
            nextlevelend = cur->L;
        }
        if(cur->R!=nullptr)
        {
            q.push(cur->R);
            nextlevelend = cur->R;
        }
        if(cur==curlevelend)
        {
            res.push_back(v);
            v.clear();
            curlevelend = nextlevelend;
            nextlevelend = nullptr;
        }
    }
    return res;
}

int count_level(Node* root)//返回每层中最大的的节点数
{
    if(root==nullptr)return 0;
    queue<Node*> q;
    q.push(root);
    int curlevel = 1;  //当前正在统计的层
    int curlevelnodes = 0; //当前层的节点数
    int max_nodes = INT_MIN; 
    unordered_map<Node*,int> map;
    map[root] = 1;
    while (!q.empty())
    {
        Node* cur = q.front();
        q.pop();
        int curnodelevel = map[cur];//当前节点所在层数 
        if(curnodelevel==curlevel)
        {
            ++curlevelnodes;
        }
        else
        {
            max_nodes = max(max_nodes,curlevelnodes);
            ++curlevel;
            curlevelnodes = 1;
        }
        if(cur->L!=nullptr)
        {
            q.push(cur->L);
            map[cur->L] = curlevel+1;
        }
        if(cur->R!=nullptr)
        {
            q.push(cur->R);
            map[cur->R] = curlevel+1;
        }
    }
    return max(max_nodes,curlevelnodes);
}


int count_level_nomap(Node* root) //不用哈希表
{
    if(root==nullptr)return 0;
    queue<Node*> q;
    q.push(root);
    Node* curlevelend = root; //当前层的最后一个节点
    Node* nextlevelend = nullptr; //下一层的最后一个节点
    int curlevelnodes = 0;
    int max_nodes = INT_MIN; 
    while (!q.empty())
    {
        Node* cur = q.front();
        q.pop();
        curlevelnodes++;      
        if(cur->L!=nullptr)
        {
            q.push(cur->L);
            nextlevelend = cur->L;
        }
        if(cur->R!=nullptr)
        {
            q.push(cur->R);
            nextlevelend = cur->R;
        }
        if(cur==curlevelend)
        {
            curlevelend = nextlevelend;
            nextlevelend = nullptr;
            max_nodes = max(max_nodes,curlevelnodes);
            curlevelnodes = 0;           
        }
    }
    return max_nodes;
}
int main()
{
    Node* root = new Node(1);
    root->L = new Node(2);
    root->R = new Node(3);
    root->L->L = new Node(4);
    root->L->R = new Node(5);
    root->R->L = new Node(6);
    vector<vector<int>> v = level_tra_v_nomap(root);
    // cout<<count_level_nomap(root);
    for(int i = 0;i<v.size();++i)
    {
        for(int j = 0;j<v[i].size();++j)
        {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}