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
    void reorderList(ListNode* head) {
        vector<int> v;
        vector<int> v1;
       
        ListNode* curr = head;
        while(curr != nullptr) {
            
            v.push_back(curr->val);
            curr = curr -> next;
        }
        int i = 0;
        int j = v.size()-1;
       
        while(i<j) {
            v1.push_back(v[i]);
            v1.push_back(v[j]);
            i++;
            j--;
        }
        if(i == j) {
    v1.push_back(v[i]);
}
        curr = head;
        for(int k = 0; k<v1.size();k++) {
            curr->val = v1[k];
            curr = curr -> next;
        }

       
       
    }
};