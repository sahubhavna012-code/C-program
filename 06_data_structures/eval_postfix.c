#include <stdio.h>

typedef struct {
    int data[100];  // store integers directly
    int top;
} stack;

int empty(stack *s) {
    return s->top == -1;
}

int top(stack *s) {
    return s->data[s->top];
}

void push(stack *s, int x) {
    s->data[++s->top] = x;
}

void pop(stack *s) {
    if (!empty(s))
        s->top--;
}

int main() {
    stack s;
    s.top = -1;
    int i;
    char postfix[] = {'1','2','3','*','+','4','5','*','-','#'};

    for (i = 0; postfix[i] != '#'; i++) {
        if (postfix[i] >= '0' && postfix[i] <= '9') {
            push(&s, postfix[i] - '0');  // convert char to int
        } else {
            int a = top(&s); pop(&s);
            int b = top(&s); pop(&s);

            switch (postfix[i]) {
                case '+': push(&s, b + a); break;
                case '-': push(&s, b - a); break;
                case '*': push(&s, b * a); break;
                case '/': push(&s, b / a); break;
            }
        }
    }

    printf("Result: %d\n", top(&s));
    return 0;
}
