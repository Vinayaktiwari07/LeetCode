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
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL){
            return NULL;
        }
        if(head->next == NULL){
            return head;
        }
        ListNode* curr = head;
        ListNode* nextNode = curr->next;

        ListNode* newNode = new ListNode(0);
        ListNode* node = newNode;

        while(curr != NULL && nextNode != NULL){
            // Connect previous node to second node
            node->next = nextNode;
            // Move nextNode forward
            curr->next = nextNode->next;
            // Swap the pair
            nextNode->next = curr;
            // Move node to the end of swapped pair
            node = curr;

            // Move to the next pair
            curr = curr->next;

            if (curr != NULL) {
                nextNode = curr->next;
            }

        }

        return newNode->next;
    }
};