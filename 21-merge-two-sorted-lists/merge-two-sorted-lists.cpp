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
    ListNode* mergeList(ListNode* head1, ListNode* head2){
        if(head1 == NULL){
            return head2;
        }
        if(head2 == NULL){
            return head1;
        }
        if(head2 == NULL && head1 == NULL){
            return NULL;
        }
        if(head1->val > head2->val){
            head2->next = mergeList(head1,head2->next);
            return head2;
        }else{
            head1->next = mergeList(head1->next,head2);
            return head1;
        }

    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head1 = list1;
        ListNode* head2 = list2;
        if(head1 == NULL && head2 == NULL){
            return NULL;
        }
       return mergeList( head1, head2);
    }
};