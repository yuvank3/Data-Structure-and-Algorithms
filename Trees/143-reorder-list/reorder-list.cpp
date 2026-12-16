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
        vector<int> linkedlist;
        ListNode* temp = head;
        while (temp != NULL) {
            int value = temp->val;
            v.push_back(value);
            temp = temp->next;
        }

        int i = 0;
        int j = v.size() - 1;
        while (i <= j) {
            if (i == j) {
                linkedlist.push_back(v[i]);
            } else {
                linkedlist.push_back(v[i]);
                linkedlist.push_back(v[j]);
            }

            i++;
            j--;
        }

        temp = head;
        i = 0;
        while (temp!= NULL) {
            temp->val = linkedlist[i];
            temp = temp->next;
            i++;
        }

        return;
    }
};