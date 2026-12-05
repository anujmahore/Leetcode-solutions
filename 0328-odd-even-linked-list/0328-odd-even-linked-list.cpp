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
    ListNode* oddEvenList(ListNode* head) {
        ListNode* dummy1 = new ListNode(-1); // odd
        ListNode* dummy2 = new ListNode(-1); // even
        ListNode* odd = dummy1;
        ListNode* even = dummy2;

        ListNode* temp = head;
        int cnt = 0;
        while(temp!=NULL){
            cnt++;
            if(cnt%2==1){
                dummy1->next = temp;
                dummy1 = dummy1->next;
            }
            else{
                dummy2->next = temp;
                dummy2 = dummy2->next;
            }
            temp = temp->next;
        }

        dummy2->next = NULL;
        dummy1->next = even->next;
        odd = odd->next;
        return odd;
    }
};