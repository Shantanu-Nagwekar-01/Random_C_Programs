#include <stdio.h>
#define N 5
int CircularQueue[N];
int front = -1, rear = -1;
int isFull()
{
    if ((front == rear + 1) || (front == 0 && rear == N - 1))
        return 1;
    return 0;
}
int isEmpty()
{
    if (front == -1)
        return 1;
    return 0;
}
void enQueue()
{
    int value;
    if (isFull())
        printf("\n Queue is full!! \n");
    else
    {
        printf("Enter value to enqueue: ");
        scanf("%d", &value);
        if (front == -1)
            front = 0;
        rear = (rear + 1) % N;
        CircularQueue[rear] = value;
        printf("\n Inserted -> %d", value);
    }
}
void deQueue()
{
    int element;
    if (isEmpty())
    {
        printf("\n Queue is empty !! \n");
    }
    else
    {
        element = CircularQueue[front];
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % N;
        }
        printf("\n Deleted element -> %d \n", element);
    }
}
void display()
{
    int i;
    if (isEmpty())
        printf(" \n Empty Queue\n");
    else
    {
        printf("\n Front -> %d ", front);
        printf("\n Circular Queue -> ");
        for (i = front; i != rear; i = (i + 1) % N)
        {
            printf("%d ", CircularQueue[i]);
        }
        printf("%d ", CircularQueue[i]);
        printf("\n Rear -> %d \n", rear);
    }
}
void main()
{
    int choice, value;
    do
    {
        printf("\nCircular Queue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            enQueue();
            break;
        case 2:
            deQueue();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting program.\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);
}