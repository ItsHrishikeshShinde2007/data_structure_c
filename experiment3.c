#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

int prec(char c)
{
    if (c == '/' || c == '*')
    {
        return 2;
    }
    else if (c == '+' || c == '-')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    char exp[100], output[100];
    int i, j = 0;

    printf("Enter infix: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        char c = exp[i];

        if (isalnum(c))
        {
            output[j++] = c;
        }

        else if (c == '(')
	{
            stack[++top] = c;
        }

        else if (c == ')')
	{
            while (top != -1 && stack[top] != '(')
		{
                	output[j++] = stack[top--];
                }
            top--;
        }

        else
	{
            while (top != -1 && prec(stack[top]) >= prec(c))
		{
                output[j++] = stack[top--];
                }
             stack[++top] = c;
        }
    }

    while (top >= 0)
    {
        output[j++] = stack[top--];
    }

    output[j] = '\0';

    printf("Postfix: %s\n", output);

    return 0;
}
