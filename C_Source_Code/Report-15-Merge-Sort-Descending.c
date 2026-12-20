#include <stdio.h>
void merge(int a[], int t[], int l, int m, int r)
{
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r)
        t[k++] = a[i] >= a[j] ? a[i++] : a[j++];
    while (i <= m)
        t[k++] = a[i++];
    while (j <= r)
        t[k++] = a[j++];
    for (i = l; i <= r; i++)
        a[i] = t[i];
}
void ms(int a[], int t[], int l, int r)
{
    if (l < r)
    {
        int m = (l + r) / 2;
        ms(a, t, l, m);
        ms(a, t, m + 1, r);
        merge(a, t, l, m, r);
    }
}
int main(void)
{
    int a[100], t[100], n, i;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 1;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    ms(a, t, 0, n - 1);
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
