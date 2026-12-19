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
    void rotate(ListNode* &l1, int k){
        if( k==0){
            return  ;
        }
        ListNode* temp = l1;
        if(temp->next == NULL){
                return ;
         }
        while(temp->next->next!=NULL){
            temp= temp->next;
        }
        temp->next->next = l1;
        l1 = temp->next;
        temp->next = NULL;
        rotate(l1,k-1);
    }
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* l1 = head;
        ListNode* temp = head;
         if( l1==NULL){
            return l1 ;
        }
        int count =1;
        while(temp->next!=NULL){
            temp= temp->next;
            count++;
        }
         rotate(l1,k%count);
        return l1;
    }
};