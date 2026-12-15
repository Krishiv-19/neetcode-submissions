/**
 * Definition for singly-linked list.
 ;
 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* curr1 = list1;
        ListNode* curr2 = list2;
        ListNode* l3 = new ListNode(0);
        ListNode* curr3 = l3;
        while(curr1!=nullptr && curr2!=nullptr) {
            if(curr1->val < curr2->val) {
                curr3 -> next = curr1;
                curr1 = curr1 -> next;
            }
            else {
                curr3 -> next = curr2;
                curr2 = curr2 -> next;
            }
            curr3 = curr3 -> next;
        }
        if(curr1 != nullptr) {
            curr3 -> next = curr1;
        }
        if(curr2 != nullptr) {
            curr3 -> next = curr2;
        }

        return l3->next;
       

    }
};
