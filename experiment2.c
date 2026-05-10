#include<stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(int value)
{
        if(top == MAX -1)
        {
                printf("Stack Overflow, cannot push new %d",value);
        }
        else
        {
                stack[++top] = value;
                printf("%d, pushed in the stack\n",value);
        }
}

void pop()
{
        if(top == -1)
        {
                printf("Stack is underflow, No elements in stack\n");
        }
        else
        {
                printf("%d elements popped from the stack.\n",stack[top]);
                top--;
        }
}

void display()
{
        if(top == -1)
        {
                printf("Stack in underflow, No elements in stack");
        }
        else
        {
                for(int i= top; i >= 0; i--)
                {
                        printf("%d ",stack[i]);
                }
                printf("\n");
        }
}

int main()
{

int value;
char choice;

while(1)
{
        printf("---Stack Menu---\n");
        printf("Operations to Perform on Stack are as follows \n");
        printf("a. Push\n");
        printf("b. Pop\n");
        printf("c. Display\n");
        printf("d. Exit\n");
        scanf(" %c",&choice);

        switch(choice)
         {
                 case 'a':
                         printf("Please enter the value that you want to push in the Stack: ");
                         scanf("%d",&value);
                         push(value);
                         break;
                 case 'b':
                         pop();
                         break;
                 case 'c':
                         display();
                         break;
                 case 'd':
                         printf("Thanks for using the stack.\n");
                         return 0;
                 default:
                         printf("Invalid Option.\n");
  }
 }
}


