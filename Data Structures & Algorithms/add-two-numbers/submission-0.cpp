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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* newNode = new ListNode(0);
        ListNode* temp = newNode;
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int carry = 0;
        int sum = 0;
        int value = 0;

        while(temp1 && temp2){
            sum = temp1->val + temp2->val + carry;
            carry = 0;
            if(sum >= 10){
                carry = sum/10;
            }
            value = sum%10;
            temp1->val = value;
            temp->next = temp1;
            temp1 = temp1->next;
            temp2 = temp2->next;
            temp = temp->next;
        }

        while(temp2){
            sum = temp2->val + carry;
            carry = 0;
            if(sum>=10){
                carry = sum/10;
            }
            value = sum%10;
            temp2->val = value;
            temp->next = temp2;
            temp2 = temp2->next;
            temp = temp->next;
        }

        while(temp1){
            sum = temp1->val + carry;
            carry = 0;
            if(sum>=10){
                carry = sum/10;
            }
            value = sum%10;
            temp1->val = value;
            temp->next = temp1;
            temp1 = temp1->next;
            temp = temp->next;            
        }
        
        if(carry != 0){
            ListNode* c = new ListNode(carry);
            temp->next = c;
        }
        return newNode->next;
    }
};
