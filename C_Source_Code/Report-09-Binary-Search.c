#include <stdio.h>
int main(void)  {
    int a[100],n,k,i,l=0,h,m;
    printf("Sorted array size: ");
    if(scanf("%d",&n)!=1||n<1||n>100)return 1;
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    printf("Search key: ");
    scanf("%d",&k);
    h=n-1;
    while(l<=h)  {
        m=l+(h-l)/2;
        if(a[m]==k)break;
        if(a[m]<k)l=m+1;
        else h=m-1;
    }
    if(l<=h)printf("Found at position %d\n",m+1);
    else puts("Not found");
    return 0;
}
