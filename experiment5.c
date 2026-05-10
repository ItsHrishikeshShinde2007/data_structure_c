#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int i;

struct node *head;
struct node *temp;
struct node *temp1;
struct node *new_node;


void creation();
void insert();
void delete();
void display();

void beginning();
void end();
void after();
void before();

void first();
void last();
void spe();


int main()
{
    int choice;

    while (1)
    {
        printf("Operation to be performed on Linklist:-\n");
        printf("1. Creation\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice:- ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                creation();
                break;

            case 2:
                insert();
                break;

            case 3:
                delete();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("\nInvalid choice!!\n");
        }
    }

    return 0;
}


void creation()
{
    do
    {
        new_node = (struct node *)malloc(sizeof(struct node));

        new_node->next = 0;

        printf("Enter data:- ");
        scanf("%d", &new_node->data);

        if (head == 0)
        {
            head = temp = new_node;
        }
        else
        {
            temp->next = new_node;
            temp = new_node;
        }

        printf("To continue press 1 else press 2:- ");
        scanf("%d", &i);

    } while (i != 2);
}


void display()
{
    if (head == 0)
    {
        printf("No Node present\n");
    }
    else
    {
        temp = head;

        while (temp->next != 0)
        {
            printf(" %d ", temp->data);
            temp = temp->next;
        }

        printf(" %d ", temp->data);
    }

    printf("\n");
}


void insert()
{
    int i;

    do
    {
        int choice;

        printf("\nEnter where new node to be added:-\n");
        printf("1. At beginning\n");
        printf("2. At end\n");
        printf("3. Insertion after a specific node\n");
        printf("4. Insertion before a specific node\n");

        printf("Enter your choice:- ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                beginning();
                break;

            case 2:
                end();
                break;

            case 3:
                after();
                break;

            case 4:
                before();
                break;

            default:
                printf("\nInvalid choice!!\n");
        }

        printf("To continue press 1 else press 2:- ");
        scanf("%d", &i);

    } while (i != 2);
}


void beginning()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter data:- ");
    scanf("%d", &new_node->data);

    if (head == 0)
    {
        head = new_node;
        new_node->next = 0;
    }
    else
    {
        new_node->next = head;
        head = new_node;
    }
}


void end()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    new_node->next = 0;

    printf("Enter data:- ");
    scanf("%d", &new_node->data);

    if (head == 0)
    {
        head = new_node;
        new_node->next = 0;
    }
    else
    {
        temp = head;

        while (temp->next != 0)
        {
            temp = temp->next;
        }

        temp->next = new_node;
    }
}


void after()
{
    int val;

    new_node = (struct node *)malloc(sizeof(struct node));

    new_node->next = 0;

    printf("Enter data of new node:- ");
    scanf("%d", &new_node->data);

    if (head == 0)
    {
        head = new_node;
        new_node->next = 0;
    }
    else
    {
        temp = head;

        printf("Enter data after which new node to be inserted:- ");
        scanf("%d", &val);

        while (temp->data != val)
        {
            temp = temp->next;
        }

        temp1 = temp->next;

        new_node->next = temp1;
        temp->next = new_node;
    }
}


void before()
{
    int val;

    new_node = (struct node *)malloc(sizeof(struct node));

    new_node->next = 0;

    printf("Enter data:- ");
    scanf("%d", &new_node->data);

    if (head == 0)
    {
        head = new_node;
        new_node->next = 0;
    }
    else
    {
        printf("Enter data before which new node to be inserted:- ");
        scanf("%d", &val);

        temp = head;

        while (temp->data != val)
        {
            temp1 = temp;
            temp = temp->next;
        }

        new_node->next = temp;
        temp1->next = new_node;
    }
}


void delete()
{
    int choice;
    int i;

    do
    {
        printf("\nWhich node you want to delete:-\n");
        printf("1. First node\n");
        printf("2. Last node\n");
        printf("3. Specific node\n");

        printf("Enter your choice:- ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                first();
                break;

            case 2:
                last();
                break;

            case 3:
                spe();
                break;

            default:
                printf("\nInvalid choice!!\n");
        }

        printf("To continue press 1 else press 2:- ");
        scanf("%d", &i);

    } while (i != 2);
}


void first()
{
    if (head == 0)
    {
        printf("No node present\n");
    }
    else
    {
        temp = head;
        head = temp->next;

        free(temp);
    }
}


void last()
{
    temp1 = temp = head;

    if (head == 0)
    {
        printf("No node present\n");
    }
    else
    {
        while (temp->next != 0)
        {
            temp1 = temp;
            temp = temp->next;
        }

        temp1->next = 0;

        free(temp);
    }
}


void spe()
{
    int val;

    if (head == 0)
    {
        printf("No node present\n");
    }
    else
    {
        temp = head;

        printf("Enter value of node to be deleted:- ");
        scanf("%d", &val);

        while (temp->data != val)
        {
            temp1 = temp;
            temp = temp->next;
        }

        temp1->next = temp->next;

        free(temp);
    }
}
