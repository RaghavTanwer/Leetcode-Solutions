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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* curr=head;
        ListNode temp(0,head);
        ListNode* prev=&temp;

        while(curr){
            if (curr->val==val){
                prev->next=curr->next;
                delete curr;
                curr=prev->next;
            }
            else{
            curr=curr->next;
            prev=prev->next;
            }
        }
        return temp.next;
    }
};