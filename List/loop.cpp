#include<iostream>
#include<unordered_set>
using namespace std;
class Node
{
public:
    int a;
    Node* next;
    Node(){}
    Node(int a):a(a),next(nullptr){}
};

Node* loop_Hash(Node* head)  //哈希表
{
    if(head==nullptr || head->next==nullptr)return nullptr;
    unordered_set<Node*> s;
    while(head!=nullptr)
    {
        if(s.find(head)==s.end())
        {
            s.insert(head);
        }
        else
        {
            return head;
        }
        head = head->next;
    }
    return nullptr;  
}

Node* loop_point(Node* head) //快慢指针
{
    if(head==nullptr || head->next==nullptr)return nullptr;
    Node* s = head->next;
    Node* f = head->next->next;
    while(s!=f)
    {
        if(f==nullptr || f->next==nullptr)  //f==nullptr一定要写前面，否则假如f的值为nullptr，则f->next报错
        {
            return nullptr;
        }
        s = s->next;
        f = f->next->next;
    }
    f = head;
    while(f!=s)
    {
        f = f->next;
        s = s->next;
    }
    return s;
}

void p(Node* head)
{
    while(head!=nullptr)
    {
        cout<<head->a<<" "<<endl;
        head = head->next;
    }
}
int main()
{
    Node* head1 = new Node(1);   //有环
    head1->next = new Node(2);
    head1->next->next = new Node(3);
    head1->next->next->next = new Node(4);
    head1->next->next->next->next = new Node(5);
    head1->next->next->next->next->next = new Node(6);
    head1->next->next->next->next->next->next= new Node(7);
    head1->next->next->next->next->next->next->next = new Node(8);
    head1->next->next->next->next->next->next->next->next = head1->next->next;


    Node* head2 = new Node(1);   //无环
    head2->next = new Node(2);
    head2->next->next = new Node(3);
    head2->next->next->next = new Node(4);
    head2->next->next->next->next = new Node(5);
    head2->next->next->next->next->next = new Node(6);
    head2->next->next->next->next->next->next= new Node(7);
    head2->next->next->next->next->next->next->next = new Node(8);

    Node* head3 = new Node(1);   //有环
    head3->next = new Node(2);
    head3->next->next = head3;

    if(loop_point(head2)==nullptr)
    {
        cout<<"no loop"<<endl;
    }
    else
    {
        cout<<loop_point(head2)->a<<endl;
        cout<< "has loop" <<endl;
    }
    return 0;
}