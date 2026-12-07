#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    node->data = 50;

    node->next = NULL;

    printf("Node data: %d\n", node->data);
    printf("Node next: %p\n", (void *)node->next);

    free(node);

    return 0;
}

