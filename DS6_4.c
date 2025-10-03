#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value) {
    if (top < MAX - 1) {
        stack[++top] = value;
    } else {
        printf("Stack overflow\n");
    }
}

int pop()
{
    if (top >= 0) 
    {
        return stack[top--];
    } else
    {
        printf("Stack underflow\n");
        return -1;
    }
}

int evaluatePostfix(char* expr) 
{
    char* token = strtok(expr, " ");

    while (token != NULL) 
    {
        if (isdigit(token[0])) 
        {
            push(atoi(token)); 
        } 
        else
        {
            int operand2 = pop();
            int operand1 = pop();
            switch (token[0]) 
            {
                case '+':
                    push(operand1 + operand2);
                    break;
                case '-':
                    push(operand1 - operand2);
                    break;
                case '*':
                    push(operand1 * operand2);
                    break;
                case '/':
                    if (operand2 != 0) 
                    {
                        push(operand1 / operand2);
                    } else
                    {
                        printf("Division by zero error\n");
                        return -1;
                    }
                    break;
                default:
                    printf("Invalid operator: %s\n", token);
                    return -1;
            }
        }
        token = strtok(NULL, " "); 
    }
    return pop(); 
}
int main()
{
    char expr[] = "2 3 * 5 +";
    int result = evaluatePostfix(expr);
    printf("Result: %d\n", result);
    return 0;
}
