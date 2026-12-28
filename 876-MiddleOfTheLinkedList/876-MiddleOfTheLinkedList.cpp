// Last updated: 12/28/2026, 7:40:12 PM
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
    ListNode* middleNode(ListNode* head) {
        int num=0;
        ListNode *ptr= head;
        ListNode *newhead = new ListNode;
        while(ptr!=NULL)
        {
               num=num+1;
               ptr=ptr->next;
        }

        ptr=head;
        int middle = (num)/2;
        for(int i=0;i<=num;i++)
        {
            if(i<middle)
            ptr=ptr->next;
            else
            {
                newhead=ptr;
            }
        }
        return newhead;

    }
};