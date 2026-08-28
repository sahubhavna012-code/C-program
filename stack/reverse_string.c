#include<stdio.h>
typedef struct node
{
    char data[100];
    int top;
}stack;
int empty(stack *s) {return s->top==-1;}
int top(stack *s) {return s->data[s->top];}
void push(stack *s,char x)
{
    s->data[++s->top]=x;
}
void pop(stack *s)
{
    if(!empty(s))
        s->top--;
}
int main()
{
    stack s;
    s.top=-1;
    char str[100];
    printf("Enter a string: ");
    scanf("%s",str);
    for(int i=0;str[i]!='\0';i++)
        push(&s,str[i]);
    printf("Reversed string: ");
    while(!empty(&s))
    {
        printf("%c",top(&s));
        pop(&s);
    }
    return 0;
}