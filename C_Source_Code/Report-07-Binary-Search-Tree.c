#include <stdio.h>
#include <stdlib.h>
typedef struct Node  {
    int x;
    struct Node*l,*r;
}
Node;
Node*ins(Node*t,int x)  {
    if(!t)  {
        t=malloc(sizeof *t);
        if(!t)exit(1);
        t->x=x;
        t->l=t->r=NULL;
    }
    else if(x<t->x)t->l=ins(t->l,x);
    else if(x>t->x)t->r=ins(t->r,x);
    return t;
}
void inorder(Node*t)  {
    if(t)  {
        inorder(t->l);
        printf("%d ",t->x);
        inorder(t->r);
    }
}
int main(void)  {
    Node*t=NULL;
    int n,x,i;
    printf("Number of nodes: ");
    if(scanf("%d",&n)!=1||n<0)return 1;
    for(i=0; i<n; i++)  {
        scanf("%d",&x);
        t=ins(t,x);
    }
    printf("BST inorder: ");
    inorder(t);
    puts("");
    return 0;
}
