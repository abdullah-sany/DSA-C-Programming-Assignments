#include <stdio.h>
#include <stdlib.h>
typedef struct Node  {
    int data;
    struct Node*next;
}
Node;
int main(void)  {
    Node *h=NULL,*t=NULL,*p;
    int n,i,x;
    printf("Number of nodes: ");
    if(scanf("%d",&n)!=1||n<0)return 1;
    for(i=0; i<n; i++)  {
        scanf("%d",&x);
        p=malloc(sizeof *p);
        if(!p)return 1;
        p->data=x;
        p->next=NULL;
        if(!h)h=p;
        else t->next=p;
        t=p;
    }
    for(p=h; p; p=p->next)printf("%d -> ",p->data);
    puts("NULL");
    while(h)  {
        p=h;
        h=h->next;
        free(p);
    }
    return 0;
}
