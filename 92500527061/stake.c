#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int stack[MAX], top = -1;

void push() {
    int val;
    if(top == MAX - 1) printf("Stack Overflow!\n");
    else {
        printf("Enter value: ");
        scanf("%d", &val);
        stack[++top] = val;
    }
}
void pop() {
    if(top == -1) printf("Stack Underflow!\n");
    else printf("Popped: %d\n", stack[top--]);
}
void print() {
    if(top == -1) printf("Stack is empty.\n");
    else {
        printf("Stack elements: ");
        for(int i = top; i >= 0; i--) printf("%d ", stack[i]);
        printf("\n");
    }
}

int main() {
    int ch;
    while(1) {
        printf("\n1.Push 2.Pop 3.Print 4.Exit\nChoice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: print(); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
