/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* corrent = head;
    struct ListNode* next = NULL;
    while (corrent)
    {
        next = corrent->next;
        corrent->next = prev;
        prev = corrent;
        corrent = next;
    }
    return (prev);
}