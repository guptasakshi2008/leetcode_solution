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
void deleteNode (ListNode* &head,ListNode* &curr,ListNode* &prev){
        prev->next = curr->next;
        curr->next = NULL;
        curr = prev->next;
    }
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_set<int>s;
        ListNode* curr= head;
        ListNode* prev = NULL;
        if(curr == NULL){
            return curr;
        }
        while (curr!=NULL){
            if(s.find (curr->val)!=s.end()){
                deleteNode(head ,curr,prev);
            }else{
             s.insert (curr->val);
            prev = curr;
             curr = curr->next;
            }

        }
        return head;
    }
};

