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
        priority_queue<pair<int, ListNode*>,
        vector<pair<int, ListNode*>>,
        greater<pair<int, ListNode*>>> pq;

        ListNode* dummy = new ListNode();
        ListNode* tail = dummy;

        for(auto list : lists){
            if(list != NULL){
                pq.push({list->val, list});
            }
        }

        while(!pq.empty()){
            auto[val, node] = pq.top();
            pq.pop();

            tail->next = node;
            tail = tail->next;

            if(node->next != NULL){
                pq.push({node->next->val, node->next});
            }
            tail->next = NULL;
        }
        return dummy->next;
    }
};