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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>,
                       greater<pair<int, ListNode*>>>
            pq; //priorityqueue minheap initialisation
        for(int i = 0 ; i< lists.size();i++){ //iterate and add head of each ll in minheap
            if(lists[i]){
                pq.push({lists[i]->val,lists[i]});
            }
        }
        ListNode* dummyNode = new ListNode(-1); //dummynode where we start ans
        ListNode* temp = dummyNode; //temp that moves fwd
        while(!pq.empty()){ //add next node of list in heap till list isnt empty
            auto it = pq.top();
            pq.pop(); //pop the smallest elem in pq minheap
            if(it.second->next){ //now if next elem of list exists, add in heap
                pq.push({it.second->next->val , it.second->next});
            }
            temp->next = it.second; //attach smallest node to ans ll
            temp = temp->next; //temp iterates furter after comparison
        }
        return dummyNode->next;
    }
};