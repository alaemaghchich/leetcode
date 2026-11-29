/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    int len = 0;
    int index;
    int remove_position;
    struct ListNode* curr = head;
    while (curr)
    {
        len++;
        curr = curr->next;
    }
    remove_position = len - n - 1;
    index = 0;
    curr = head;
    if (remove_position == -1)
    {
        head = head->next;
        free(curr);
        return (head);
    }
    while (index < remove_position)
    {
        curr = curr->next;
        index++;
    }
    struct ListNode* tmp = curr->next;
    curr->next = tmp->next;
    free(tmp);

    return (head);
}
