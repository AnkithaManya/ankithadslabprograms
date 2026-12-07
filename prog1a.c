#include <stdio.h>

#define MAX_SIZE 5

int main()
{
    int AR[MAX_SIZE];
    int n, choice, value, top = -1;
    printf("Enter 3 initial elements:\n");
    for(int i = 0; i < 3; i++) {
        scanf("%d", &AR[i]);
        top++;
    }

    printf("\nChoose an opttion 1,2");
    scanf("%d",&choice);

    if (choice == 1) {
        printf("Enter index to insert at (0 to %d): ", top + 1);
        scanf("%d", &n);
        printf("Enter value to insert: ");
        scanf("%d", &value);

        if (top >= MAX_SIZE - 1) {
            printf("Overflow!");
        }
        else if (n < 0 || n > top + 1) {
            printf("Invalid index\n");
        }
        else {
            for (int j = top; j >= n; j--) {
                AR[j + 1] = AR[j];
            }
            AR[n] = value;
            top++;
        }

    } else if (choice == 2) {
        printf("Enter item: ", top);
        scanf("%d", &n);

        if (top == -1) {
            printf("Underflow! Array is empty.\n");
        }
        else if (n < 0 || n > top) {
            printf("Invalid index for deletion!\n");
        }
        else {
            printf("Deleted value: %d\n", AR[n]);

            for (int j = n; j < top; j++) {
                AR[j] = AR[j + 1];
            }
            top--;
        }
    } else {
        printf("Invalid choice!\n");
    }

    printf("\nFinal Array elements:\n");
    for(int z = 0; z <= top; z++) {
        printf("%d ", AR[z]);
    }
    printf("\n");

    return 0;
}

