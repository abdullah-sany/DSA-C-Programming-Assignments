#include <stdio.h>
int main(void)  {
    int a[100],n,k,i;
    printf("Size: ");
    if(scanf("%d",&n)!=1||n<1||n>100)return 1;
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    printf("Search key: ");
    scanf("%d",&k);
    for(i=0; i<n&&a[i]!=k; i++);
    if(i<n)printf("Found at position %d\n",i+1);
    else puts("Not found");
    return 0;
}
