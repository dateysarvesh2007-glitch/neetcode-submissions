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

class Solution {
public:
    struct Compare{ //to use min heap priority queue
        bool operator()(ListNode* a,ListNode*b)const{
            return a->val > b->val;
        }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>, Compare>pq;//converted to min heap priority queue
        for(ListNode* head:lists){
            if(head)    pq.push(head);
        }ListNode dummy(0); //creates dummy on stack 
        ListNode *curr=&dummy;
        while(!pq.empty()){
            ListNode *temp=pq.top();
            pq.pop();
            curr->next=new ListNode(temp->val);
            curr=curr->next;
            if(temp->next)  pq.push(temp->next);
        }return dummy.next;
    }
};
