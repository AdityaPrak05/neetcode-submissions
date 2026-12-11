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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        vector<int> v;
        while (temp1) {
            v.push_back(temp1->val);
            temp1 = temp1->next;
        }
        while (temp2) {
            v.push_back(temp2->val);
            temp2 = temp2->next;
        }
        if (v.empty())
            return nullptr;
        sort(v.begin(), v.end());

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        for (auto x : v) {
            temp->next = new ListNode(x);
            temp = temp->next;
        }

        ListNode* head = dummy->next;
        return head;
        delete dummy;
    }
};