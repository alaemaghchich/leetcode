/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* listlast(struct ListNode* head)
{
    struct ListNode* tmp = head;
    while(tmp->next->next)
        tmp = tmp->next;
    return (tmp);
}

struct ListNode* rotateRight(struct ListNode* head, int k) {
    if(k == 0)
        return (head);
    if (!head)
        return (NULL);
    int size = 0;
    int i = 0;
    struct ListNode* tmp = head;
    struct ListNode* beforelast = head;
    struct ListNode* last;
    
    while(tmp)
    {
        size++;
        tmp = tmp->next;
    }
    k %= size;
    while(i < k)
    {
        beforelast = listlast(head);
        last = beforelast->next;
        beforelast->next = NULL;
        last->next = head;
        head = last;
        i++;
    }
    return (head);
}