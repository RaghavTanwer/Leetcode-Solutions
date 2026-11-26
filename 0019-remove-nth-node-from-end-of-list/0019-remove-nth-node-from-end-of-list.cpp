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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size=0;
        ListNode* counter = head;
        while(counter){
            counter=counter->next;
            size++;
        }

        if(size == 1){
            return nullptr;
        }
        if(size==n){
            return head->next;
        }
        ListNode* curr = head;
        for(int i = 1 ; i<size-n; i++){
            curr=curr->next;
        }

        ListNode* temp = curr->next;
        curr->next = temp->next;
        temp->next = nullptr;
        return head;
    }
};