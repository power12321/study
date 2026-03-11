#include<bits/stdc++.h>
using namespace std;
class Trie {
public:
    static const int maxn=40000;
    int a[maxn][26]={0};
    int p[maxn]={0};
    int e[maxn]={0};
    int cnt=1;
    Trie() {
    }
    
    void insert(string word) {
        int cur=1;
        ++p[cur];
        for(int i=0;i<word.size();++i)
        {
            int path=word[i]-'a';
            if(a[cur][path]==0)
            {
                a[cur][path]=++cnt;
            }
            cur=a[cur][path];
            ++p[cur];
        }
        ++e[cur];
    }
    
    bool search(string word) {
        int cur=1;
        for(int i=0;i<word.size();++i)
        {
            int path= word[i]-'a';
            if(a[cur][path]==0)
            {
                return false;
            }
            cur=a[cur][path];
        }
        return e[cur]==0?false:true;
    }
    
    bool startsWith(string prefix) {
        int cur=1;
        for(int i=0;i<prefix.size();++i)
        {
            int path= prefix[i]-'a';
            if(a[cur][path]==0)
            {
                return false;
            }
            cur=a[cur][path];
        }
        return p[cur]==0?false:true;
    }
};
/////////////////////////////////////////////////////////////////////

class Trie {
public:
    struct Node
    {
        int p;
        int e;
        Node* next[26];
        Node():p(0),e(0)
        {
            for(int i=0;i<26;++i)
            {
                next[i]=nullptr;
            }
        }
    };
    Node* root;
    Trie() {
        root=new Node;
    }
    
    void insert(string word) {
        Node* cur=root;
        cur->p++;
        for(int i=0;i<word.size();++i)
        {
            int path=word[i]-'a';
            if(cur->next[path]==nullptr)
            {
                cur->next[path]=new Node();
            }
            cur=cur->next[path];
            cur->p++;
        }
        cur->e++;
    }
    
    bool search(string word) {
        Node* cur=root;
        for(int i=0;i<word.size();++i)
        {
            int path=word[i]-'a';
            if(cur->next[path]==nullptr)
            {
                return false;
            }
            cur=cur->next[path];
        }
        return cur->e;
    }
    
    bool startsWith(string prefix) {
        Node* cur=root;
        for(int i=0;i<prefix.size();++i)
        {
            int path=prefix[i]-'a';
            if(cur->next[path]==nullptr)
            {
                return false;
            }
            cur=cur->next[path];
        }
        return cur->p;
    }
};