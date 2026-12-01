#include <stdio.h>
#include <ctype.h>
#include <math.h>
#define MAX 5
int stack[MAX];
int top=-1;
void push(int value)
{
        stack[++top]=value;
}
int pop()
{
        return stack[top--];
}
int main()
{
    char postfix[5];
    int i,op1,op2,result;
    printf("Enter the postfix expression: ");
    scanf("%s",postfix);
    for(i=0;postfix[i]!='\0';i++)
    {
        if(isdigit(postfix[i]))
            push(postfix[i]-'0');
        else
        {
            op2=pop();
            op1=pop();
            switch(postfix[i])
            {
                case '+':
                    result=op1+op2;
                    break;
                case '-':
                    result=op1-op2;
                    break;
                case '*':
                    result=op1*op2;
                    break;
                case '/':
                    result=op1/op2;
                    break;
                case '^':
                    result=pow(op1,op2);
                    break;
                case '%':
                    result=op1%op2;
                    break;
            }
            push(result);
        }
    }
    printf("Result of the postfix expression: %d\n",pop());
    return 0;
}