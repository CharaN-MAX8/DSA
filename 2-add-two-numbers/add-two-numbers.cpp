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
        int carry = 0;
        int sum = 0;
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        sum = temp1->val + temp2->val + carry;
        carry = sum / 10;
        if(sum == 10){
            sum = 0;
        } else if(sum > 10){
            sum = sum % 10;
        }
        ListNode* head = new ListNode(sum);
        temp1 = temp1->next;
        temp2 = temp2->next;
        ListNode* temp = head;

        while(temp1 != NULL && temp2 != NULL){
            sum = temp1->val + temp2->val + carry;
            carry = sum / 10;
            if(sum == 10){
                sum = 0;
            } else if(sum > 10){
                sum = sum % 10;
            }
            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
            temp = temp->next;
            temp1 = temp1->next;
            temp2 = temp2->next;

        }

        while(temp1){
            sum = temp1->val + carry;
            carry = sum / 10;
            if(sum == 10){
                sum = 0;
            } else if(sum > 10){
                sum = sum % 10;
            }
            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
            temp = temp->next;
            temp1 = temp1->next;
        }
        if(!temp1 && carry != 0){
            sum = carry;
            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
        }

        while(temp2){
            sum = temp2->val + carry;
            carry = sum / 10;
            if(sum == 10){
                sum = 0;
            } else if(sum > 10){
                sum = sum % 10;
            }
            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
            temp = temp->next;
            temp2 = temp2->next;
        }
        if(!temp2 && carry != 0){
            sum = carry;
            ListNode* newNode = new ListNode(sum);
            temp->next = newNode;
        }
        return head;
    }
};