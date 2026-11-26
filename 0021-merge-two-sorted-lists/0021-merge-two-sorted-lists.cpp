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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(INT_MAX);
        ListNode* curr=&dummy;
        if(!list1&&!list2){
            return nullptr;
        }
        else if(!list1||!list2){
            if(list1){
                return list1;
            }
            else{
                return list2;
            }
        }
        while(list1&&list2){
            if(list1->val>=list2->val){
                ListNode* newnode = new ListNode(list2->val);
                curr->next=newnode;
                curr=curr->next;
                list2=list2->next;
            }
            else{
                ListNode* newnode = new ListNode(list1->val);
                curr->next=newnode;
                curr=curr->next;
                list1=list1->next;
            }
        }
        
        while(list1){
            ListNode* newnode = new ListNode(list1->val);
                curr->next=newnode;
                curr=curr->next;
                list1=list1->next;
        }
        while(list2){
            ListNode* newnode = new ListNode(list2->val);
                curr->next=newnode;
                curr=curr->next;
                list2=list2->next;
        }
        return dummy.next;
    }
};