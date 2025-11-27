#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *first=NULL,*last,*t;
void create(int a[],int n){
    first=(struct Node*)malloc(sizeof(struct Node));
    first->data=a[0];
    first->next=NULL;
    last=first;
    for(int i=1;i<n;i++){
        t=(struct Node*)malloc(sizeof(struct Node));
        t->data=a[i];
        t->next=NULL;
        last->next=t;
        t=last;
    }
}
void sum(struct Node *p){
    int sum=0;
    while(p!=NULL){
        sum=sum+p->data;
        p=p->next;
    }
    printf("sum of all nodes in linked list is %d",sum);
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
sum(first);
return 0;
}