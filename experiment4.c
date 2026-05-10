#include <stdio.h>
#define Max 100

int queue[Max];
int rear = -1;
int front = -1;

void enqueue(int value)
{
    if ((front == 0 && rear == Max - 1) || (rear == (front - 1) % (Max - 1)))
    {
        printf("Queue Overflow.\n");
        return;
    }
    else if (front == -1) // first element
    {
        front = rear = 0;
        queue[rear] = value;
    }
    else if (rear == Max - 1 && front != 0) // wrap around
    {
        rear = 0;
        queue[rear] = value;
    }
    else
    {
        queue[++rear] = value;
    }
    printf("%d added in the Queue.\n", value);
}

void dequeue()
{
    if (front == -1)
    {
        printf("Queue Underflow.\n");
        return;
    }

    printf("%d Value popped out of the Queue.\n", queue[front]);

    if (front == rear) // only one element
    {
        front = rear = -1;
    }
    else if (front == Max - 1) // wrap around
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void peek()
{
    if (front == -1)
    {
        printf("Queue Underflow.\n");
    }
    else
    {
        printf("%d is the first element of the queue\n", queue[front]);
    }
}

void display()
{
    if (front == -1)
    {
        printf("Queue Underflow.\n");
        return;
    }

    printf("Elements in the queue are: ");
    if (rear >= front)
    {
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    else
    {
        for (int i = front; i < Max; i++)
            printf("%d ", queue[i]);
        for (int i = 0; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
    int value;
    char choice;

    while (1)
    {
        printf("---Circular Queue Menu---\n");
        printf("a. Enqueue\n");
        printf("b. Dequeue\n");
        printf("c. Peek\n");
        printf("d. Display\n");
        printf("e. Exit\n");
        scanf(" %c", &choice);

        switch (choice)
        {
        case 'a':
            printf("Please enter the value that you want to Enqueue in the Queue: ");
            scanf("%d", &value);
            enqueue(value);
            break;
        case 'b':
            dequeue();
            break;
        case 'c':
            peek();
            break;
        case 'd':
            display();
            break;
        case 'e':
            printf("Thanks for using the Circular Queue.\n");
            return 0;
        default:
            printf("Invalid Option.\n");
        }
    }
    return 0;
}
