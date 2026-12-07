#include<stdio.h>
#include<string.h>
#define MAX 5
int queue[MAX];
int front =-1,rear=-1;
int insert(){
int value;
if (rear ==MAX -1)
    printf("enter the element");
    scanf("%d",&value);
    if(front==-1)
        front=0;
        rear++;
        queue[rear]=value;
printf("inserted into the queue");}
void delete()
{
    if(front==-1)
    {
        printf("Queue is empty\n");
    }
    printf("deleted\n");
    front++;
    if(front>rear)
    {
        front=-1;
        rear=-1;
    }
}
void display()
{
    int i;
    if(front==-1)
        printf("empty queue");
    else
        printf("queue elements");
        for(int i=0;i<=rear;i++)
            printf("%d",queue[i]);
            printf("\n");
}
int main()
{
    int choice;
    printf("enter choice:");
    scanf("%d",&choice);
    switch (choice) {

case 1:
    insert();
    break;
case 2:
    delete();
    break;
case 3:
    display();
    break;
default:
    printf("invalid");}
return 0;
}

