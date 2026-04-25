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
    ListNode* reverse(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = NULL;
        ListNode* next = NULL;

        while(curr!=NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }

    ListNode* reverseBetween(ListNode* head, int left, int right){
        if(head == NULL || left == right){
            return head;
        }
        ListNode *a = NULL, *b = NULL, *c = NULL, *d = NULL;
        ListNode* temp = head;
        int n = 1;
        while(temp){
            if(n==left-1) a = temp;
            if(n==left) b = temp;
            if(n==right) c = temp;
            if(n==right+1) d = temp;

            n++;
            temp = temp->next;
        }
        if(a!=NULL){
            a->next = NULL;
        }
        if(c!=NULL){
            c->next = NULL;
        }

        c = reverse(b);

        if(a!=NULL){
            a->next = c;
        }
        b->next = d;

        if(a==NULL){
            return c;
        }
        return head;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        int count = 0;
        while(temp!=NULL){
            count++;
            temp = temp->next;
        }
        for(int i=1 ; i+k-1<=count ; i+=k){
            head = reverseBetween(head, i, i+k-1);
        }
        return head;
    }
};