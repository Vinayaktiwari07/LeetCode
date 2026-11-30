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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> arr;
        long long count = 2;
        ListNode* prev = head;

        vector<int> ans = {-1, -1};
        if(prev->next == NULL || prev->next->next == NULL){
            return ans;
        }
        ListNode* curr = prev->next;
        ListNode* nextNode = curr->next;

        while(nextNode != NULL){
            if(curr->val < prev->val && curr->val < nextNode->val){
                arr.push_back(count);
            }
            if(curr->val > prev->val && curr->val > nextNode->val){
                arr.push_back(count);
            }
            prev = curr;
            curr = nextNode;
            nextNode = nextNode->next;
            count++;
        }

        sort(arr.begin(), arr.end());
        int n = arr.size();
        if (n < 2) {
            return ans;
        }
        
        long long maxNum = arr[n - 1] - arr[0];
        long long minNum = INT_MAX;

        for (int i = 1; i < n; i++) {
            minNum = min(minNum, (long long)arr[i] - arr[i - 1]);
        }
        
        
        ans[0] = minNum;
        ans[1] = maxNum;

        return ans;
    }
};