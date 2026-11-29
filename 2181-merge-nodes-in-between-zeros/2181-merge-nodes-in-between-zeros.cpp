class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        int sum = 0;
        ListNode* temp = head->next;
        ListNode* newLL = new ListNode(0);
        ListNode* ans = newLL;

        while (temp != NULL) {
            if (temp->val > 0) {
                sum += temp->val;
            }

            if (temp->val == 0) {
                newLL->next = new ListNode(sum);
                newLL = newLL->next;
                sum = 0;
            }

            temp = temp->next;
        }

        return ans->next;
    }
};