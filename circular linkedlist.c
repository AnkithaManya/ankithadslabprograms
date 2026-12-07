#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
struct Node* createList();
void insertAtPosition(struct Node** head, int data, int position);
void deleteByValue(struct Node** head, int value);
void displayList(struct Node* head);

int main() {
    struct Node* head = NULL;
    int choice, data, position, value;

    printf("Menu \n");
    printf("1. Create Circular Linked List\n");
    printf("2. Insert at a given position\n");
    printf("3. Delete  a specific value\n");
    printf("4. Display \n");
    printf("5. Exit\n");

    while (1) {
        printf("\nEnter your choice (1-5): ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                if (head != NULL) {
                    printf("List already initialize\n");
                } else {
                    head = createList();
                }
                break;
            case 2:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                printf("Enter position (1-based index): ");
                scanf("%d", &position);
                insertAtPosition(&head, data, position);
                break;
            case 3:
                printf("Enter the specific value to delete: ");
                scanf("%d", &value);
                deleteByValue(&head, value);
                break;
            case 4:
                displayList(head);
                break;
            case 5:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
struct Node* createList() {
    int n, data;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;

    printf("Enter the number of initial nodes to create: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        if (newNode == NULL) {
            printf("Memory allocation failed!\n");
            return NULL;
        }
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);
        newNode->data = data;

        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            temp = head;
        } else {
            temp->next = newNode;
            newNode->next = head;
            temp = newNode;
        }
    }
    if (n > 0) {
        printf("Circular linked list successfully created.\n");
    }
    return head;
}
void insertAtPosition(struct Node** head, int data, int position) {
    if (position < 1) {
        printf("Invalid position! Positions must be 1 or greater.\n");
        return;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data = data;
    if (*head == NULL) {
        *head = newNode;
        newNode->next = *head;
        printf("List was empty. Inserted as the head node.\n");
        return;
    }
    if (position == 1) {
        struct Node* temp = *head;
        while (temp->next != *head) {
            temp = temp->next;
        }
        newNode->next = *head;
        temp->next = newNode;
        *head = newNode;
        printf("Inserted successfully at position 1.\n");
        return;
    }

    struct Node* current = *head;
    int count = 1;

    while (count < position - 1 && current->next != *head) {
        current = current->next;
        count++;
    }
    if (count < position - 1) {
        printf("Position out of bounds! \n");
        free(newNode);
        return;
    }

    newNode->next = current->next;
    current->next = newNode;
    printf("Inserted successfully .\n", position);
}
void deleteByValue(struct Node** head, int value) {
    if (*head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }

    struct Node *current = *head, *prev = NULL;
    int found = 0;
    if (current->data == value) {
        found = 1;
        if (current->next == *head) {
            free(current);
            *head = NULL;
            printf("Node with value %d deleted. List is now empty.\n", value);
            return;
        }
        struct Node* temp = *head;
        while (temp->next != *head) {
            temp = temp->next;
        }
        temp->next = current->next;
        *head = current->next;
        free(current);
        printf("Head node with value %d successfully deleted.\n", value);
        return;
    }
    prev = current;
    current = current->next;

    while (current != *head) {
        if (current->data == value) {
            prev->next = current->next;
            free(current);
            found = 1;
            printf("Node with value %d successfully deleted.\n", value);
            break;
        }
        prev = current;
        current = current->next;
    }

    if (!found) {
        printf("Value %d not found anywhere in the list.\n", value);
    }
}

void displayList(struct Node* head) {
    if (head == NULL) {
        printf("The circular linked list is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("Circular Linked List contents: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(back to head: %d)\n", head->data);
}

