#include <stdio.h>
int main(void){
    int a[101], n, i, x, p;
    printf("Enter size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n >= 100)
        return 1;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Value and position to insert: ");
    scanf("%d%d", &x, &p);
    if (p < 1 || p > n + 1)
        return 1;
    for (i = n; i >= p; i--)
        a[i] = a[i - 1];
    a[p - 1] = x;
    n++;
    printf("After insertion: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\nPosition to delete: ");
    scanf("%d", &p);
    if (p < 1 || p > n)
        return 1;
    for (i = p - 1; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
    printf("After deletion: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
