/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* middleNode(struct ListNode* head) {
    struct ListNode **nodes = malloc(sizeof(struct ListNode));
    nodes[0] = head;
    struct ListNode *tempRef = NULL;
    while (head -> next != NULL){
        nodes = realloc(nodes, sizeof(nodes) + sizeof(struct ListNode));
        nodes[(sizeof(nodes) / sizeof(struct ListNode)) + 1] = head -> next;
        tempRef = head -> next;
        head = tempRef;
    }
    
    int mid = round((sizeof(nodes) / sizeof(struct ListNode**)) / 2);
    printf("test %zu", sizeof(nodes));
    return nodes[mid];
}
