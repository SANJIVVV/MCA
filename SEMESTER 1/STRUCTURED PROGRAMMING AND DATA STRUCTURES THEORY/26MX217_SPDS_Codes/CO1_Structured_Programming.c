/* 26MX217 | CO1: Structured Programming Foundations
Topics: paradigms, C program structure, tokens, types, operators, I/O,
selection/iteration, functions/recursion, storage classes, macros. */
#include <stdio.h>
#define SQUARE(x) ((x) * (x))
static int calls;
int factorial(int n) { if (n <= 1) return 1; return n * factorial(n - 1); }
void counter(void) { static int count = 0; printf("static=%d\n", ++count); }
int main(void) {
    int n; double x;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 12) return 1;
    x = (double)n / 2;
    printf("square=%d factorial=%d converted=%.2f\n", SQUARE(n), factorial(n), x);
    counter(); counter();
    for (int i=1; i<=n; i++) printf("%d ", i);
    puts("");
    return 0;
}