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
    ListNode* mergeTwoList(ListNode* a, ListNode* b){
        ListNode* c = new ListNode(0);
        ListNode* tempC = c;

        while(a && b){
            if(a->val < b->val){
                tempC->next = a;
                a = a->next;
                tempC = tempC->next;
            }
            else{
                tempC->next = b;
                b = b->next;
                tempC = tempC->next;
            }
        }
        if(!a){
            tempC->next = b;
        }else{
            tempC->next = a;
        }

        return c->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* ans = new ListNode(INT_MIN);
        for(int i=0 ; i<lists.size() ; i++){
            ans = mergeTwoList(ans, lists[i]);
        }
        return ans->next;
    }
};








