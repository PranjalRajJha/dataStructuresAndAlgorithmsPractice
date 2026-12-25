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
    ListNode* getKthNode(ListNode* head, int k) {
        ListNode* temp = head;
        while (temp != NULL && k > 1) {
            k--;
            temp = temp->next;
        }
        return temp;
    }
    ListNode* reverseLinkedList(ListNode* head){
        ListNode* prev = NULL;
        ListNode* curr = head;
        while(curr!=NULL){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* prevLast = NULL;
        while (temp != NULL) {
            ListNode* kthNode = getKthNode(temp, k); //node at kth posn
            if (kthNode == NULL) { //if doesnotexist dont reverse that part
                if (prevLast) {
                    prevLast->next = temp; 
                    }//connect to last grp thats not reversed
                    break;
                
            }
            ListNode* nextNode = kthNode->next; //next grp starter node
            kthNode->next = NULL; //cutoff further ll so to reverse ur grp
            reverseLinkedList(temp); //grp reversed
            if(temp==head){ //ie only the first grp case
                head = kthNode;
            }else{
                prevLast->next = kthNode; //connect to next grps kth node (succesor grp already reversed)
            }
            prevLast = temp; 
            temp = nextNode;
        }
        return head;
    }
};