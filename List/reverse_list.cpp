#include<iostream>
using namespace std;
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
void p(ListNode* h)
{
    while(h!=nullptr)
    {
        cout<<h->val<<" ";
        h = h->next;
    }
    cout<<endl;
}
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(head==nullptr)
        {
            return head;
        }
        ListNode* next = nullptr;
        ListNode* pre = nullptr;
        while(head!=nullptr)
        {
            next = head->next;
            head->next = pre;
            pre = head;
            head = next;
        }
        return pre;        
    }
};
int main()
{
    int n;
    int val;
    cin>>n;
    cin>>val;
    ListNode* head = new ListNode(val,nullptr);
    ListNode* temp = head;
    while(--n)
    {
        cin>>val;
        ListNode* node = new ListNode(val,nullptr);
        temp->next = node;
        temp = temp->next; 
    }
    // ListNode* head = new ListNode(1,nullptr);
    // head->next = new ListNode(2,nullptr);
    // head->next->next = new ListNode(3,nullptr);
    // head->next->next->next = new ListNode(4,nullptr);
    Solution s;
    head = s.reverseList(head);
    p(head);
    return 0;
}