#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
} Node;
Node* head = NULL;
void createList();
void insertLeft(int targetValue, int newValue);
void deleteByValue(int value);
void displayList();

int main() {
    int choice, target, value;

    while (1) {
        printf("\nDoubly Linked List Operations ");
        printf("\n1. Create / Append to List");
        printf("\n2. Insert a node to the LEFT of a specific node");
        printf("\n3. Delete specific value");
        printf("\n4. Display ");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createList();
                break;
            case 2:
                printf("Enter target node value: ");
                scanf("%d", &target);
                printf("Enter new value to insert: ");
                scanf("%d", &value);
                insertLeft(target, value);
                break;
            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteByValue(value);
                break;
            case 4:
                displayList();
                break;
            case 5:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
void createList() {
    int value;
    printf("Enter value for the new node: ");
    scanf("%d", &value);

    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    if (head == NULL) {
        head = newNode;
        printf("List initialized with root node: %d\n", value);
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
        printf("Node %d appended to the end of the list.\n", value);
    }
}
void insertLeft(int targetValue, int newValue) {
    if (head == NULL) {
        printf("empty!\n");
        return;
    }

    Node* curr = head;
    while (curr != NULL && curr->data != targetValue) {
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("not found \n");
        return;
    }
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = newValue;
    newNode->next = curr;
    newNode->prev = curr->prev;
    if (curr->prev != NULL) {
        curr->prev->next = newNode;
    } else {
        head = newNode;
    }
    curr->prev = newNode;
    printf("Inserted %d to the left of %d.\n", newValue, targetValue);
}
void deleteByValue(int value) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    Node* curr = head;
    while (curr != NULL && curr->data != value) {
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("not found\n", value);
        return;
    }
    if (curr == head) {
        head = curr->next;
    }
    if (curr->next != NULL) {
        curr->next->prev = curr->prev;
    }
    if (curr->prev != NULL) {
        curr->prev->next = curr->next;
    }

    free(curr);
    printf("deleted.\n", value);
}

void displayList() {
    if (head == NULL) {
        printf("The list is empty.\n");
        return;
    }

    Node* temp = head;
    printf("Doubly Linked List contents:\nNULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

