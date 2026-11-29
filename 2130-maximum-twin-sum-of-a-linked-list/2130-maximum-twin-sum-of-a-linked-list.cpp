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
    ListNode* reverseUsingLoop(ListNode* &temp){
        ListNode* prev = NULL;
        ListNode* curr = temp;

        while(curr != NULL){
            ListNode* nextNode = curr -> next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }


    int pairSum(ListNode* head) {
        ListNode* temp = head;
        ListNode* slow = temp;
        ListNode* fast = temp;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* temp1 = head;
        ListNode* temp2 = reverseUsingLoop(slow);
        
        int ans = INT_MIN;
        while(temp2 != NULL){
            int sum = temp1->val + temp2->val;
            if(sum > ans){
                ans  = sum;
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        return ans;
    }
};