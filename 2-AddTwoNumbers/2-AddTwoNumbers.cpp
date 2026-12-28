// Last updated: 12/28/2026, 7:44:10 PM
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
      ListNode *ptr1 = l1, *ptr2 = l2;
        ListNode *NewList = nullptr, *tail = nullptr;
        int carry = 0;

        while (ptr1 != nullptr || ptr2 != nullptr || carry != 0) {
            int sum = carry;
            if (ptr1 != nullptr) {
                sum += ptr1->val;
                ptr1 = ptr1->next;
            }
            if (ptr2 != nullptr) {
                sum += ptr2->val;
                ptr2 = ptr2->next;
            }

            // Compute carry and the current digit
            carry = sum / 10;
            ListNode* ptr3 = new ListNode(sum % 10);

            // Append ptr3 to the result list
            if (NewList == nullptr) {
                NewList = ptr3;
                tail = ptr3;
            } else {
                tail->next = ptr3;
                tail = ptr3;
            }
        }

        return NewList;
    }
};