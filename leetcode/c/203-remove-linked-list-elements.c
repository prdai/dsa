
struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode *node = head;
    struct ListNode *prevNode = NULL, *nextNodeRef = NULL;

    while (node) {
        nextNodeRef = node->next;

        if (node->val == val) {
            if (prevNode) {
                prevNode->next = nextNodeRef;
            } else {
                head = nextNodeRef;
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
