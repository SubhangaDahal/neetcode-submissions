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
        ListNode* resultHead {new ListNode(head->val)};
        ListNode* currentNode {head->next};
        delete head;
        while(currentNode){
            ListNode* newNode {new ListNode(currentNode->val, resultHead)};
            resultHead = newNode;
            ListNode* tmpPtr = currentNode->next;
            delete currentNode;
            currentNode = tmpPtr;
        }
        return resultHead;
    }
};
/*
0 -- 1 -- 2 -- 3
Steps:
construct a new node having previous node as next pointer
set previous node as the currentPointer
free the currentPointer and travel to previousPointer->next
repeat till previous pointer->next != nullptr
for 0 store val of 0
*/