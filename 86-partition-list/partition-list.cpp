class Solution {
public:
    ListNode* partition(ListNode* head, int x) {

        ListNode* a = NULL;
        ListNode* b = NULL;

        ListNode* at = NULL;
        ListNode* bt = NULL;

        ListNode* temp = head;

        while(temp != NULL) {

            ListNode* nextNode = temp->next;

            if(temp->val < x) {

                if(a == NULL) {
                    a = temp;
                    at = temp;
                }
                else {
                    at->next = temp;
                    at = temp;
                }

            }
            else {

                if(b == NULL) {
                    b = temp;
                    bt = temp;
                }
                else {
                    bt->next = temp;
                    bt = temp;
                }
            }

            temp->next = NULL;
            temp = nextNode;
        }

        if(a == NULL) return b;

        at->next = b;

        return a;
    }
};