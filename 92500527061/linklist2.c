#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};
struct Node* head = NULL;

void insertEnd(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val; n->next = NULL;
    if(!head) { head = n; return; }
    struct Node* t = head;
    while(t->next) t = t->next;
    t->next = n;
}
void deleteSpecific(int key) {
    if(!head) return;
    if(head->data == key) { deleteFirst(); return; }
    struct Node* t = head;
    while(t->next && t->next->data != key) t = t->next;
    if(t->next) {
        struct Node* del = t->next;
        t->next = del->next;
        free(del);
    }
}
void display() {
    struct Node* t = head;
    while(t) { printf("%d -> ", t->data); t = t->next; }
    printf("NULL\n");
}
int main() {
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40);
    deleteSpecific(20);
    display();
    return 0;
}
