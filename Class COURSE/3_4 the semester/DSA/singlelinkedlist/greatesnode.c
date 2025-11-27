#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *first=NULL,*t,*last;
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
        last=t;
    }
}
void greatest(struct Node *p){
    int m=INT_MIN;
    while(p){
        if(p->data>m){
            m=p->data;
            p=p->next;
        }
    }
    printf("greatest number in node is %d",m);
}
int main () {
int n;
printf("Enter the nummber of nodes to be in linkedlist");
scanf("%d",&n);
int a[n];
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
create(a,n);
greatest(first);
return 0;
}