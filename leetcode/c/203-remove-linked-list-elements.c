/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

#include <stdlib.h>

struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode *node = head;
    struct ListNode *prevNode, *nextNodeRef = NULL;
    while (node) {
        nextNodeRef = node -> next;
        if (node -> val == val) {
            if (prevNode) {
                prevNode -> next = nextNodeRef;
            }
            free(node);
            node = nextNodeRef;
            continue;
        }
        prevNode = node;
        node = nextNodeRef;
    }
    return head;
}
