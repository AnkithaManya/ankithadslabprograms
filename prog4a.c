#include <stdio.h>
#include <stdlib.h>

#define MAX 6

int cqueue[MAX];
int front = -1;
int rear = -1;

void insert(int value);
void delete();
void display();

int main() {
    int choice, value;

    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

void insert(int value) {
    if ((front == 0 && rear == MAX - 1) || (rear == (front - 1) % (MAX - 1))) {
        printf("Queue Overflow\n", value);
    }
    else {
        if (front == -1) {
            front = rear = 0;
        }
        else if (rear == MAX - 1 && front != 0) {
            rear = 0;
        }

            rear++;
        }

        cqueue[rear] = value;
        printf("Success\n", value);
    }

void delete() {
    if (front == -1) {
        printf("Queue Underflow\n");
    }
    else {
        printf("Deleted\n");

        if (front == rear) {
            front = rear = -1;
        }
        else if (front == MAX - 1) {
            front = 0;
        }
        else {
            front++;
        }
    }
}

void display() {
    if (front == -1) {
        printf("Queue Empty!\n");
        return;
    }

    printf("Circular Queue elements are: ");

    int i = front;
    while (1) {
        printf("%d ", cqueue[i]);

        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
    printf("\n");
}




