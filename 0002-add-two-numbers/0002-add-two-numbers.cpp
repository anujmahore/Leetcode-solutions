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
        ListNode* temp1 = l1; // first ll
        ListNode* temp2 = l2; // second ll
        int carry = 0;
        int nv = 0;
        ListNode* dummy1 = new ListNode(-1); // third ll
        ListNode* dummy2 = dummy1;

        while(temp1!=NULL && temp2!=NULL){
            nv = temp1->val + temp2->val + carry;
            carry = 0;
            if(nv>9){
                nv-=10;
                carry = 1;
            }
            ListNode* temp = new ListNode(nv);
            dummy2->next = temp;
            dummy2 = temp;
            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        while(temp1!=NULL){
            nv = temp1->val + carry;
            carry = 0;
            if(nv>9){
                nv-=10;
                carry = 1;
            }
            ListNode* temp = new ListNode(nv);
            dummy2->next = temp;
            dummy2 = temp;
            temp1 = temp1->next;
        }

        while(temp2!=NULL){
            nv = temp2->val + carry;
            carry = 0;
            if(nv>9){
                nv-=10;
                carry = 1;
            }
            ListNode* temp = new ListNode(nv);
            dummy2->next = temp;
            dummy2 = temp;
            temp2 = temp2->next;
        }

        if(carry!=0){
            ListNode* temp = new ListNode(1);
            dummy2->next = temp;
        }
        return dummy1->next;
    }
};