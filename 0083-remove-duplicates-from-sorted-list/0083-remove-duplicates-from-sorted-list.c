/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode* tempo = head;

    while (tempo != NULL && tempo->next != NULL) {
        if (tempo->val == tempo->next->val) {
            struct ListNode* nextNode = tempo->next;
            tempo->next = nextNode->next; 
            free(nextNode); 
        } else {
            tempo = tempo->next;
        }
    }
    
    return head;
}