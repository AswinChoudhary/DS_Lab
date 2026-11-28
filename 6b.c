
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

void push()
{
    struct node *newnode;
    int item;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &item);

    newnode->data = item;
    newnode->next = top;
    top = newnode;

    printf("Element pushed\n");
}

void pop()
{
    struct node *temp;

    if (top == NULL)
        printf("Stack is Empty\n");
    else
    {
        temp = top;
        printf("Deleted element: %d\n", temp->data);
        top = top->next;
        free(temp);
    }
}

void displayStack()
{
    struct node *temp = top;

    if (top == NULL)
        printf("Stack is Empty\n");
    else
    {
        printf("Stack: ");
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

void insert()
{
    struct node *newnode;
    int item;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &item);

    newnode->data = item;
    newnode->next = NULL;

    if (front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted\n");
}

void delete()
{
    struct node *temp;

    if (front == NULL)
        printf("Queue is Empty\n");
    else
    {
        temp = front;
        printf("Deleted element: %d\n", temp->data);
        front = front->next;

        if (front == NULL)
            rear = NULL;

        free(temp);
    }
}

void displayQueue()
{
    struct node *temp = front;

    if (front == NULL)
        printf("Queue is Empty\n");
    else
    {
        printf("Queue: ");
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main()
{
    int ch, op;

    while (1)
    {
        printf("\n1. Stack Operations");
        printf("\n2. Queue Operations");
        printf("\n3. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("\n1. Push\n2. Pop\n3. Display\n");
                printf("Enter choice: ");
                scanf("%d", &op);

                switch (op)
                {
                    case 1: push(); break;
                    case 2: pop(); break;
                    case 3: displayStack(); break;
                    default: printf("Invalid choice\n");
                }
                break;

            case 2:
                printf("\n1. Insert\n2. Delete\n3. Display\n");
                printf("Enter choice: ");
                scanf("%d", &op);

                switch (op)
                {
                    case 1: insert(); break;
                    case 2: delete(); break;
                    case 3: displayQueue(); break;
                    default: printf("Invalid choice\n");
                }
                break;

            case 3:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
