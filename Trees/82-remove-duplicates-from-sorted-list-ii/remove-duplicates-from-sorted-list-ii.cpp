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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* i = dummy;
        ListNode* j = head;

        while (j != NULL) {
            if (j->next != NULL && j->val == j->next->val) {
                int duplicate = j->val;
                while (j != NULL && j->val == duplicate ) {
                    j = j->next;
                }
                i->next=j;
            }

            else{
                i=j;
                j=j->next;
            }
        }
        return dummy->next;
        
    }
};