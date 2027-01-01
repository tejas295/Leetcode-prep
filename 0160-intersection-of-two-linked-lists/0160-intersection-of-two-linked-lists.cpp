/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* pa=headA;
        ListNode* pb=headB;
        if(headA==NULL || headB==NULL) return NULL;

        while(pa!=pb){
            if(pa==NULL){
                pa=headA;
            }
            else pa=pa->next;
            if(pb==NULL){
                pb=headB;
            }
            else pb=pb->next;
        }
        return pa;
    }
};