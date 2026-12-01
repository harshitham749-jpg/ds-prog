#include <stdio.h>
#define MAX 5
char q[MAX];
int front = -1 , rear = -1;
void enqueue()
{
    char item;
    if (rear == MAX - 1)
    {
        printf("\nQueue is full.\n");
    }
    else
    {
        printf("\nEnter the item to be inserted: ");
        scanf(" %c", &item);
        if (front == -1)
        {
            front = 0;
        }
        rear++;
        q[rear] = item;
        printf("\nItem inserted: %c\n", item);
    }
}
void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue is empty.\n");
        return;
    }
    printf("\nItem deleted: %c\n", q[front]);
    front++;
    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}
void display()
{
    int i;
    if(front == -1)
    {
        printf("\nQueue is empty.\n");
        return;
    }
    printf("\nQueue elements: ");
    for(i = front; i <= rear; i++)
    {
        printf("%c ", q[i]);
    }
    printf("\n");
}
int main()
{
    int choice;
    while(1)
    {
        printf("\nQueue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Demonstrate overflow and underflow\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                if (rear == MAX - 1)
                {
                    printf("\nQueue is full. Cannot insert more items.\n");
                }
                else if (front == -1 || front > rear)
                {
                    printf("\nQueue is empty. Cannot delete items.\n");
                }
                else
                {
                    printf("\nQueue is neither full nor empty.\n");
                }
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    }
}