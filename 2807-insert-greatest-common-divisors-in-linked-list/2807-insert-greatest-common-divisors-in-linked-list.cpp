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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* temp = head;

        while (temp != NULL && temp->next != NULL) {
            int gcdVal = std::gcd(temp->val, temp->next->val);

            ListNode* newLL = new ListNode(gcdVal);

            newLL->next = temp->next;
            temp->next = newLL;

            temp = newLL->next;
        }

        return head;
    }
};