#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) 
{
    if (top < MAX - 1) 
    {
        stack[++top] = c;
    } else {
        printf("Stack overflow\n");
    }
}
char pop()
{
    if (top >= 0)
    {
        return stack[top--];
    } else 
    {
        return '\0'; 
    }
}
int isBalanced(const char* expr)
{
    for (int i = 0; expr[i] != '\0'; i++) 
    {
        char current = expr[i];
        if (current == '(' || current == '{' || current == '[')
        {
            push(current);
        }
        else if (current == ')' || current == '}' || current == ']') 
        {
            if (top == -1) 
            {
                return 0;
            }
            char topChar = pop();
            if ((current == ')' && topChar != '(') ||
                (current == '}' && topChar != '{') ||
                (current == ']' && topChar != '[')
            {
                return 0; 
            }
        }
    }
    return top == -1;
}
int main()
{
    char expr[MAX];
    printf("Enter an expression: ");
    fgets(expr, sizeof(expr), stdin); 
    expr[strcspn(expr, "\n")] = 0; 
    if (isBalanced(expr)) 
    {
        printf("The parentheses are balanced.\n");
    } else 
    {
        printf("The parentheses are not balanced.\n");
    }
    return 0;
}

