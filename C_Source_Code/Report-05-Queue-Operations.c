#include <stdio.h>
int main(void)
{
    int s[100], n, i, x, top = -1;
    printf("Number of pushes: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 100)
        return 1;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        s[++top] = x;
    }
    printf("Stack: ");
    for (i = 0; i <= top; i++)
        printf("%d ", s[i]);
    if (top >= 0)
        printf("\nPopped: %d", s[top--]);
    puts("");
    return 0;
}
