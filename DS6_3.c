#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value) 
{
    if (top < MAX - 1) 
    {
        stack[++top] = value;
    } else
    {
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

int evaluatePrefix(char* expr)
{
    int i;
    int len = strlen(expr);
    for (i = len - 1; i >= 0; i--)
    {
        if (expr[i] == ' ') continue;
        if (isdigit(expr[i])) 
        {
            int num = 0;
            while (i >= 0 && isdigit(expr[i]))
            {
                num = num * 10 + (expr[i] - '0');
                i--;
            }
            push(num);
            i++; 
        } 
        else
        {
            int operand1 = pop();
            int operand2 = pop();
            switch (expr[i]) {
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
                    push(operand1 / operand2);
                    break;
                default:
                    printf("Invalid operator: %c\n", expr[i]);
                    return -1;
            }
        }
    }
    return pop();
}
int main() {
    char expr[] = "+ 9 * 2 6"; 
    int result = evaluatePrefix(expr);
    printf("Result: %d\n", result);
    return 0;
}
