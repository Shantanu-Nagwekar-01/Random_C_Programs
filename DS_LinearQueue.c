#include <stdio.h>
#define N 5
int queue[N], front = -1, rear = -1;
int isqEmpty()
{
    if (front == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void enqueue()
{
    int x;
    if (rear == N - 1)
    {
        printf("\n Queue is Full !!");
    }
    else
    {
        printf("\n Enter the element you want to insert : ");
        scanf("%d", &x);
        if (front == -1)
        {
            front = 0;
        }
        queue[++rear] = x;
        printf("\n %d is enqueued. ", x);
    }
}
void dequeue()
{
    if (isqEmpty())
    {
        printf("\n Queue is Empty !!");
    }
    else
    {
        printf("\n %d is dequeued. ", queue[front]);
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
    }
}
void display()
{
    int i;
    if (isqEmpty())
    {
        printf("\n Queue is Empty !!");
    }
    else
    {
        printf("\n Current Queue Elements are as follows : ");
        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
}
void peek()
{
    if (isqEmpty())
    {
        printf("\n Queue is Empty !!");
    }
    else
    {
        printf("\n The Element at the front is : %d ", queue[front]);
    }
}
void main()
{
    int ch;
    do
    {
        printf("\n Queue Operations are as Follows : \n 1. Enqueue\n 2. Dequeue\n 3. Display_Current_Queue\n 4. Peek\n 5. Exit the Program\n Enter Your Choice : ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            peek();
            break;
        case 5:
            printf("\n Exiting the Program....");
            break;
        default:
            printf("\n Invalid Choice....Enter again!!");
        }
    } while (ch != 5);
}