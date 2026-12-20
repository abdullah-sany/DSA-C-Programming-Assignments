#include <stdio.h>
int main(void)  {
    int a[100],n,i,j,t;
    scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    for(i=0; i<n-1; i++)for(j=0; j<n-i-1; j++)if(a[j]>a[j+1])  {
        t=a[j];
        a[j]=a[j+1];
        a[j+1]=t;
    }
    for(i=0; i<n; i++)printf("%d ",a[i]);
    puts("");
    return 0;
}
