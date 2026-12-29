class Solution {
public:
    ListNode* rev(ListNode* head) {
        ListNode* curr = head;
        ListNode* pre = NULL;
        while (curr != NULL) {
            ListNode* n = curr->next;
            curr->next = pre;
            pre = curr;
            curr = n;
        }
        return pre;
    }

    bool isPalindrome(ListNode* head) {
        if (head == NULL || head->next == NULL) return true;

        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* a = head;
        ListNode* b = rev(slow->next); // Reverse the second half only

        while (b != NULL) { // b is always <= a in length
            if (a->val != b->val) return false;
            a = a->next; // Advance both pointers
            b = b->next;
        }
        return true;
    }
};
