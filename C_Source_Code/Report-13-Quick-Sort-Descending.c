#include <stdio.h>
void q(int a[], int l, int h)
{
    int i = l, j = h, p = a[(l + h) / 2], t;
    while (i <= j)
    {
        while (a[i] > p)
            i++;
        while (a[j] < p)
            j--;
        if (i <= j)
        {
            t = a[i];
            a[i++] = a[j];
            a[j--] = t;
        }
    }
    if (l < j)
        q(a, l, j);
    if (i < h)
        q(a, i, h);
}
int main(void)
{
    int a[100], n, i;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 1;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    q(a, 0, n - 1);
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
