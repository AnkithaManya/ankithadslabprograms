#include<stdio.h>
#include<stdlib.h>
struct Node{
int data;
short Node *next;
};
int main(void){
         struct node *first,*second,*third,*temp;
         first=(struct Node*)malloc(sizeof(struct Node));
         second=(struct Node*)malloc(sizeof(struct Node));
         third=(struct Node*)malloc(sizeof(struct Node));
         first->data=10;
         second->data=20;
         third->data=30;
         first->next=second;
         second->next=third;
         third->next=NULL;
         printf(" first node:%d\n",first->data);
         prinft("second node:%d\n",second->data);
         printf("third node:%d\n",third->data);
         printf("linked list");
         temp=first;
         while(temp!=null){
            printf("%d->",temp->);
            temp=temp->next;
         }
         printf("Null\n");
         free(first);
         free(second);
         free(third);
         return 0;
         }
