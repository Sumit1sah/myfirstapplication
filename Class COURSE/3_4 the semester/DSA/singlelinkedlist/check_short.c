#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *first,*t,*last;
void create(int a[],int n){
    first=(struct Node*)malloc(sizeof(struct Node));
    first=first->data=a[0];
    first->next=NULL;
    last=first;
    for(int i=1;i<n;i++){
        t=(struct Node*)malloc(sizeof(struct Node));
        t=t->data=a[i];
        t=t->next=NULL;
        last->next=t;
        last=t;
    }
}
void shorting(struct Node *p){
    int x=-65536;
    while(p!=NULL){
        printf("linkedlist is not shorted");
        x=p->data;
        p=p->next;
    }printf("linked is shorted");
}
int main () {
int n;
printf("Enter the number of  nodes to enter ");
scanf("%d",&n);
int a[n];
printf("Enter the nodes value");
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
create(a,n);
shorting(first);
return 0;
}