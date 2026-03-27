#include <stdio.h>
#include <string.h>
#define MAX 100
char stack[MAX];
int top = -1;
// Push operation
void push(char x) {
    stack[++top] = x;
}
// Pop operation
char pop() {
    if (top == -1)
        return -1;
    return stack[top--];
}
// Check matching pair
int isMatchingPair(char open, char close) {
    if (open == '(' && close == ')') return 1;
    if (open == '{' && close == '}') return 1;
    if (open == '[' && close == ']') return 1;
    return 0;
}
int main() {
    char expr[MAX];
    int i;
    printf("Enter expression: ");
    scanf("%s", expr);
    for (i = 0; expr[i] != '\0'; i++) {

        // If opening bracket, push
        if (expr[i] == '(' || expr[i] == '{' || expr[i] == '[') {
            push(expr[i]);
        }

        // If closing bracket
        else if (expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {

            // Stack empty → invalid
            if (top == -1) {
                printf("Invalid Expression\n");
                return 0;
            }
            char popped = pop();

            // Check matching
            if (!isMatchingPair(popped, expr[i])) {
                printf("Invalid Expression\n");
                return 0;
            }
        }
    }
    // If stack empty → valid
    if (top == -1)
        printf("Valid Expression\n");
    else
        printf("Invalid Expression\n");

    return 0;
}