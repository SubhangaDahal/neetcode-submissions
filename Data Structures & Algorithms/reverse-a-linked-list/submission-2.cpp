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
    ListNode* reverseList(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* currentNode {head->next};
        ListNode* previousNode {head};
        head->next = nullptr;
        while(currentNode){
            ListNode* tempPtr {currentNode->next};
            currentNode->next = previousNode;
            previousNode = currentNode;
            currentNode = tempPtr;
        }
        return previousNode;
    }
};
/*a
0 -- 1 -- 2 -- 3
Steps:

for 0 store val of 0
*/