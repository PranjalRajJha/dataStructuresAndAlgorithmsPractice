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
    int getSize(ListNode* head){
        int sz=0;
        ListNode* temp= head;
        while(temp!=NULL){
            temp= temp->next;
            sz++;
        }
        return sz;

    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int size = getSize(head);
        if (n == size) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
        for(int i =1 ;i < (size-n) ; i++){
            temp = temp -> next;
        }
        ListNode* toDel = temp -> next;
        temp->next = temp->next->next;
        delete toDel;
        return head;
    }
};