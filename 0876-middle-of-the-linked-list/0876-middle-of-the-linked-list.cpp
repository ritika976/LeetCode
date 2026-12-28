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
    // ListNode* middleNode(ListNode* head) {
    //     ListNode* temp_head = head;
    //     int count = 0;
    //     while(temp_head != NULL){
    //         temp_head = temp_head -> next;
    //         count++;
    //     }
    //     count /= 2;

    //     temp_head = head;
    //     while(count--){
    //         temp_head = temp_head -> next;
    //     }
    //     return temp_head;

    ListNode* middleNode(ListNode* head){
        ListNode* slow = head, *fast = head;
        while(fast != NULL && fast -> next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

};