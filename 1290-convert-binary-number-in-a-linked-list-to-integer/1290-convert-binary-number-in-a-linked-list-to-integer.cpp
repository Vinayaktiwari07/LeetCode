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
    int getDecimalValue(ListNode* head) {
        string binary = "";
        ListNode* temp = head;

        while(temp != NULL){
            binary += (temp->val + '0');
            temp = temp->next;
        }

        long long num = std::stoll(binary, nullptr, 2);
        return num;
    }
};