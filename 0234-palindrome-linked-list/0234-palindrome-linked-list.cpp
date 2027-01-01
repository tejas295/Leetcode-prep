using namespace std;

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (head == NULL || head->next == NULL) return true;
        ListNode* temp = head;
        int count = 0;
        while (temp->next != NULL) {
            temp = temp->next;
            count++;
        }
        int mid = count / 2;
        ListNode* heada = head;
        for (int i = 0; i < mid; i++) {
            heada = heada->next;
        }
        ListNode* headb = heada->next;
        heada->next = NULL;
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* fwd = NULL;
        while (curr != NULL) {
            fwd = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fwd;
        }
        ListNode* temp1 = headb;
        ListNode* temp2 = (count % 2 == 0) ? prev->next : prev;
        while (temp1 != NULL && temp2 != NULL) {
            if (temp1->val != temp2->val) {
                return false;
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return true;
    }
};