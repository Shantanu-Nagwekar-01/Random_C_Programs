#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = 0, *temp, *newnode;

int count = 0;
void insertatStart()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter Data : ");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    count++;
    if (head == 0)
    {
        head = newnode;
    }
    else
    {
        newnode->next = head;
        head = newnode;
    }
}
void insertatEnd()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter Data : ");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    count++;
    if (head == 0)
    {
        head = newnode;
    }
    else
    {
        temp = head;
        while (temp->next != 0)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}
void insertAtEnd()
{
    int pos, i = 1;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter Data : ");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    printf("\nEnter Position ");
    scanf("%d", &pos);

    if (head == 0)
    {
        head = newnode;
    }
    else
    {
        temp = head;
        if (pos > count + 1 && pos < 1)
        {
            printf("\nInvalid Position...");
            return;
        }
        else
        {
            temp = head;
            while (i < pos - 1)
            {
                temp = temp->next;
                i++;
            }
            newnode->next = temp->next;
            temp->next = newnode;
            count++;
        }
    }
}
void deleteAtpos()
{
}