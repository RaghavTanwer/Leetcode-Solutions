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
    ListNode* rotateRight(ListNode* head, int k) {
        int n=0;
        if(head==nullptr){
            n=0;
        }
        else{
            ListNode* counter = head;
            do{
                counter=counter->next;
                n++;
            }while(counter);
            k=k%n;
        }
        for(int i = 0; i<k ; i++){
            ListNode* curr = head;
            if(head==nullptr){
                return nullptr;
            }
            if(head->next == nullptr){
                return head;
            }
            while(curr->next->next){
                curr=curr->next;
            }
            ListNode* temp = curr->next;
            temp->next=head;
            head = curr->next;
            curr->next=nullptr;
        }
        return head;

    }
};