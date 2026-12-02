
class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        int maxi = INT_MIN;

        ListNode* p = head;
        ListNode *q = nullptr, *r = nullptr;

        // Step 1: Reverse the linked list
        while (p != nullptr) {
            r = q;
            q = p;
            p = p->next;

            q->next = r;
        }

        head = q;

        // Step 2: Remove nodes smaller than maximum seen so far
        ListNode* temp = head;
        ListNode* newNode = nullptr;
        ListNode* tail = nullptr;

        while (temp != nullptr) {
            ListNode* nextNode = temp->next;

            if (temp->val >= maxi) {
                maxi = temp->val;

                if (newNode == nullptr) {
                    newNode = temp;
                }

                if (tail != nullptr) {
                    tail->next = temp;
                }

                tail = temp;
            }

            temp = nextNode;
        }

        head = newNode;

        if (tail != nullptr) {
            tail->next = nullptr;
        }

        // Step 3: Reverse the linked list back
        p = head;
        q = nullptr;

        while (p != nullptr) {
            r = q;
            q = p;
            p = p->next;

            q->next = r;
        }

        return q;
    }
};
