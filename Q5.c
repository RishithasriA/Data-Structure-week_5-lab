#include <stdio.h>
#include <ctype.h>
#define MAX 100

int stack[MAX];
int top = -1;
// Push operation
void push(int x) {
    stack[++top] = x;
}
// Pop operation
int pop() {
    if (top == -1)
        return -1;
    return stack[top--];
}
int main() {
    char postfix[MAX];
    int i, op1, op2, result;
    printf("Enter postfix expression: ");
    scanf("%s", postfix);
    for (i = 0; postfix[i] != '\0'; i++) {
        // If operand, push to stack
        if (isdigit(postfix[i])) {
            push(postfix[i] - '0');  // convert char to int
        }
        // If operator
        else {
            op2 = pop();
            op1 = pop();
            switch (postfix[i]) {
                case '+': push(op1 + op2); break;
                case '-': push(op1 - op2); break;
                case '*': push(op1 * op2); break;
                case '/': push(op1 / op2); break;
            }
        }
    }
    result = pop();
    printf("Result = %d\n", result);

    return 0;
}