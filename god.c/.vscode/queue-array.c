
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// 1. Enqueue function
void enqueue(int value)
{
    if (rear == SIZE - 1)
    {
        printf("Queue is full\n");
    }
    else
    {
        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = value;
        printf("%d inserted\n", value);
    }
}

// 2. Dequeue function
void dequeue()
{
    if (front == -1)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("%d deleted\n", queue[front]);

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

// 3. IsEmpty function
int isEmpty()
{
    return (front == -1);
}

// 4. IsFull function
int isFull()
{
    return (rear == SIZE - 1);
}

// 5. Display function
void display()
{
    int i;

    if (isEmpty())
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Queue elements: ");

        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }

        printf("\n");
    }
}

// Main function
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    if (isEmpty())
        printf("Queue is empty\n");
    else
        printf("Queue is not empty\n");

    if (isFull())
        printf("Queue is full\n");
    else
        printf("Queue is not full\n");

    return 0;
}
