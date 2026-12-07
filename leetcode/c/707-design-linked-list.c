#include <stdlib.h>

typedef struct MyLinkedList {
    struct MyLinkedList *next;
    struct MyLinkedList *prev;
    int value;
} MyLinkedList;


MyLinkedList* myLinkedListCreate() {
        MyLinkedList *myLinkedList = calloc(1, sizeof(MyLinkedList));
        if (myLinkedList == NULL) {
                return NULL;
        }
        return myLinkedList;
}

int myLinkedListGet(MyLinkedList *obj, int index) {
        MyLinkedList *node = obj; // default to the initial index (so if they choose 0)
        while (index != 0) {
                node = obj->next;
                index--;
        }    
        return node -> value;
}

void myLinkedListAddAtHead(MyLinkedList* obj, int val) {
        MyLinkedList *newNode = myLinkedListCreate();
        newNode -> value = val;
        newNode -> next = obj -> next;
        if (obj -> next != NULL) {
                obj -> next -> prev = newNode;
        }
        obj -> next = newNode;
        return;
}

void myLinkedListAddAtTail(MyLinkedList* obj, int val) {
        MyLinkedList *newNode = myLinkedListCreate();
        newNode -> value = val;
        MyLinkedList *nextNode = obj;
        while (nextNode != NULL) {
                if (nextNode -> next == NULL) {
                        break;
                }
                nextNode = nextNode -> next;
        }
        nextNode -> next = newNode;
        return;
}

void myLinkedListAddAtIndex(MyLinkedList* obj, int index, int val) {
        MyLinkedList *node = obj; // default to the initial index (so if they choose 0)
        MyLinkedList *newNode = myLinkedListCreate();
        newNode -> value = val;
        while (index != 0) {
                node = node -> next;
                index--;
        }
        node -> next -> prev = newNode;
        newNode -> next = node -> next;
        node -> next = newNode;
        return;
}

void myLinkedListDeleteAtIndex(MyLinkedList* obj, int index) {
        MyLinkedList *node = obj; // default to the initial index (so if they choose 0)
        for (int i = 0; i == index; i++) {
                node = node -> next;
        }
        if (node -> next != NULL){
                node -> next -> prev = node -> prev;
        }
        if (node -> prev != NULL){
                node -> prev -> next = node -> next;
        }
        free(node);
        node = NULL;
        return;
}

void myLinkedListFree(MyLinkedList* obj) {
        MyLinkedList *node = obj;
        while ((node = node -> next) == NULL) {
                free(node);
        }
        free(obj);
        return;
}

