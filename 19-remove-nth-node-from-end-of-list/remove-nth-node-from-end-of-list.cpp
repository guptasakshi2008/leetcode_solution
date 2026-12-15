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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
       ListNode* l = head;
       int count = 0;
       while(l!=NULL){
        l = l->next;
        count++;
       } 
       if(count == 1){
        return NULL;
       }
       if(count == n){
        head = head->next;
        return head;
       }
       l = head;
       int count1 = 1;
       while(count1 != count-n){
            l = l->next;
            count1++;
       }
       ListNode* next = l->next->next;
       l->next->next = NULL;
       l->next = next;
        return head;
    }
};