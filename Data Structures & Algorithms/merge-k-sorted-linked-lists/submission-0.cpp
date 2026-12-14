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
       priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>> >minpq;

       for(auto x: lists) {
        if(x)
        minpq.push(make_pair(x->val, x));
       } 
    ListNode* dummy = new ListNode(-1);
    ListNode* curr = dummy;
       while(minpq.empty() == false) {
            auto ele = minpq.top();
            ListNode* node = ele.second;
            dummy->next = node;
            dummy = dummy->next;
            minpq.pop();

            if(node->next) {
                minpq.push({node->next->val,node->next});
            }
       }
       return curr->next;
    }
};
