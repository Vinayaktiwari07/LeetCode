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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* temp = list1;

        ListNode* prev = NULL;
        ListNode* curr = temp;
        ListNode* nextNode = temp;

        int count = 0;
        while(count <= b){
            if(count == a-1){
                prev = curr;
            }
            if(count == b){
                nextNode = temp->next;
            }
            temp = temp->next;
            curr = temp;
            count++;
        }

        prev->next = list2;
        ListNode* temp2 = list2;
        while(temp2->next != NULL){
            temp2 = temp2->next;
        }
        temp2 -> next = nextNode;


        return list1;

    }
};