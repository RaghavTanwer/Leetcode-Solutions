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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* result = new ListNode(0);
        ListNode* c1 = l1;
        ListNode* c2 = l2;
        ListNode* c = result;
        int carry=0;
        int val1=0,val2=0;
        while(c1||c2||carry>0){
            if(c1){val1=c1->val;}
            else{val1=0;}

            if(c2){val2=c2->val;}
            else{val2=0;}

            int sum = (val1+val2+carry);
            ListNode* newnode = new ListNode(sum%10);
            carry=(sum)/10;
            c->next=newnode;
            c=c->next;
            
            if(c1){
                c1=c1->next;
            }
            if(c2){
                c2=c2->next;
            }
        }
        return result->next;
    }
};