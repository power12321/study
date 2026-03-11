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
Node* cross(Node* h1,Node* h2)  //判断链表是否相交
{
    if(h1==nullptr || h2==nullptr)return nullptr;
    int n = 0;
    Node* p1 = h1;
    Node* p2 = h2;
    while(p1!=nullptr)
    {
        ++n;
        p1 = p1->next;
    }
    while(p2!=nullptr)
    {
        --n;
        p2 = p2->next;
    }
    p1 = n>=0 ? h1 : h2; //最长
    p2 = n<0 ? h1 : h2;  //另一条链表
    n = abs(n);
    for (int i = 0; i < n; i++)
    {
        p1 = p1->next;
    }
    
    while(p1!=nullptr)
    {
        if(p1==p2)
        {
            return p1;
        }
        p1 = p1->next;
        p2 = p2->next;
    }
    return nullptr;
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

    Node* head3 = new Node(3);   //有环
    head3->next = new Node(2);
    head3->next->next = new Node(1);
    head3->next->next->next = head2->next->next->next;
    // p(head2);
    // p(head3);
    if(cross(head2,head3)==nullptr)
    {
        cout<<"no cross"<<endl;
    }
    else
    {
        cout<<cross(head2,head3)->a<<endl;
        cout<< "has crossed" <<endl;
    }
    return 0;
}