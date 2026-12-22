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
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        int cnt = 0;
        while(temp){
            cnt++;
            temp = temp->next;
        }
        int k = 0;
        if(cnt % 2 == 0){
            k = (cnt / 2) + 1;
        } else {
            k = (cnt / 2) + 1;
        }
        int z = 0;
        temp = head;
        while(temp){
            z++;
            if(z == k){
                head = temp;
            }
            temp = temp->next;
        }
        return head;
    }
};