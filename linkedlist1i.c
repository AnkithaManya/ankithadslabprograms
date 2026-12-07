#include <stdio.h>
#include <stdlib.h>


struct node {
    int data;
    struct node *next;
};

int main(void) {
    struct node *first, *second, *third, *temp;

    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));

    if (!first || !second || !third) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    first->data = 10;
    second->data = 20;
    third->data = 30;
    first->next = second;
    second->next = third;
    third->next = NULL;
    printf("First node: %d\n", first->data);
    printf("Second node: %d\n", second->data);
    printf("Third node: %d\n", third->data);
    printf("Linked list: ");
    temp = first;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
    free(first);
    free(second);
    free(third);
return 0;
}
