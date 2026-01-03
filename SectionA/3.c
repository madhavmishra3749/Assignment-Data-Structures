#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data; 
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;
void insert(int value) {
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }


    head = newNode;
}
void displayForward() {
    struct Node *temp = head;
    printf("Forward: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void displayBackward() {
    struct Node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
   printf("Backward: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}
int main() {
    insert(10);
    insert(20);
    insert(30);
    displayForward();
    displayBackward();

 return 0;
}
