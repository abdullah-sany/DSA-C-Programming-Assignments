#include <stdio.h>
int main(void)
{
    int a[100], n, i;
    printf("Enter size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
