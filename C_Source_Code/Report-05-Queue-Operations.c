#include <stdio.h>
int main(void)  {
    int q[100],n,i,front=0,rear=-1,x;
    printf("Number of enqueues: ");
    if(scanf("%d",&n)!=1||n<0||n>100)return 1;
    for(i=0; i<n; i++)  {
        scanf("%d",&x);
        q[++rear]=x;
    }
    printf("Queue: ");
    for(i=front; i<=rear; i++)printf("%d ",q[i]);
    if(front<=rear)printf("\nDequeued: %d",q[front++]);
    puts("");
    return 0;
}
