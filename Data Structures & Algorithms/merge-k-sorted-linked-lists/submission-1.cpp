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
    ListNode* merge(ListNode *a,ListNode* b){
        if(!a && !b) return nullptr;
        if(a && !b) return a;
        if(b && !a) return b;
        ListNode dummy(0);
        ListNode *curr=&dummy;
        while(a && b){
            if(a->val<=b->val){
                curr->next=a;
                a=a->next;
            }else{
                curr->next=b;
                b=b->next;
            }curr=curr->next;
        }if(a)  curr->next=a;
        if(b)   curr->next=b;
        return dummy.next;
    }
    ListNode* DnC(vector<ListNode*>&lists,int left,int right){
        if(left==right) return lists[right];
        int mid=left+(right-left)/2;
        ListNode *left_part=DnC(lists,left,mid);
        ListNode *right_part=DnC(lists,mid+1,right);
        return merge(left_part,right_part); 
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(!lists.size())   return nullptr;
        return DnC(lists,0,lists.size()-1);
    }
};
