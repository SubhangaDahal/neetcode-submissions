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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head->next) return nullptr;
        int counter {0};
        ListNode* currentPtr {head};
        while(counter < n){
            ++counter;
            currentPtr = currentPtr->next;
        }
        ListNode* nodeBeforePtr {nullptr}, 
        *nodeAfterPtr {head->next}, *removalPtr {head};
        while(currentPtr){
            currentPtr=currentPtr->next;
            ListNode* tmpPtr = removalPtr;
            removalPtr = removalPtr->next;
            nodeAfterPtr = removalPtr->next;
            nodeBeforePtr = tmpPtr;
        }
        if(nodeBeforePtr){
             nodeBeforePtr->next = nodeAfterPtr;
        }
        else{
            head = nodeAfterPtr;
        }
        delete removalPtr;
        return head;
    }
};
/*
keep traversing till you have reached n.
once n is reached set the removal pointer to head, the previous pointer to nullptr and nextValuePtr to head->next

1  2 3 4 5 6 7 8
*/
