#include<iostream>
using namespace std;
struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
bool huiwen(ListNode* n1)
{
    ListNode* head = n1;
    if(n1==nullptr||n1->next==nullptr)
    {
        return true;
    }
    ListNode* n2 = n1;  //n1 慢指针   n2 快指针
    while(n2->next!=nullptr&&n2->next->next!=nullptr)
    {
        n1 = n1->next;
        n2 = n2->next->next;
    }//此时n1指向中间（奇数）或者 左半部分的最右侧
    ListNode* n3 = nullptr;
    n2 = n1->next;
    n1->next = nullptr;
    while(n2!=nullptr)
    {
        n3 = n2->next;
        n2->next = n1;
        n1 = n2;
        n2 = n3;
    }//n1指向最后一个元素
    n2 = n1;//n2指向最后一个元素
    bool flag = true;
    while(head!=nullptr && n1!=nullptr)
    {
        if(head->val!=n1->val)
        {
            flag = false;
            break;
        }
        head = head->next;
        n1 = n1->next; 
    }
    n3 = n2->next;//恢复链表，方便全部打印
    n2->next = nullptr;
    while(n3!=nullptr)
    {
        n1 = n3->next;
        n3->next = n2;
        n2 = n3;
        n3 = n1;
    }
    return flag;
}



void p(ListNode* h)//打印
{
    while(h!=nullptr)
    {
        cout<<h->val<<" ";
        h = h->next;
    }
    cout<<endl;
}
int main()
{
    ListNode* head = new ListNode(1,nullptr);
    head->next = new ListNode(6,nullptr);
    head->next->next = new ListNode(2,nullptr);
    head->next->next->next = new ListNode(3,nullptr);
    head->next->next->next->next = new ListNode(1,nullptr);
    if(huiwen(head))
    {
        cout<<"yes"<<endl;
    }
    else
    {
        cout<<"no"<<endl;
    }
    p(head);
    return 0;
}