#include <stdio.h>
#include <stdlib.h>
#define size 10
int stack[size], top = -1;
void push(int);
int pop();
int main()
{
    int i,x;
    while (1)
    {
        printf("\n1. enter 1 for push \n2.enter 2 for pop. \n3.enter 3 for exit to the program.");
        scanf("%d",&i);
        switch (i)
        {
            case 1:printf("\nEnter int for Push : ");
            scanf("%d",&x);
            push(x);
            break;
            
            case 2:x=pop();
            if(x==-9)
            {
                //printf("%d popped",x);
                break;
            }
            else
            {  
                printf("%d popped",x);
                break;
            }
            case 3:exit(0);
            break;
            
            default:
                 printf("No matches the case");
                 break;
            
        }
    }
    return 0;
}
void push(int x)
{
    if (top == size - 1)
    {
        printf("Stack is full.");
        return;
    }
    top++;
    stack[top] = x;
}
int pop()
{
    int x;
    if (top == -1)
    {
        printf("stack is empety.");
        return -9;
    }
    x = stack[top];
    top--;
    return x;
}