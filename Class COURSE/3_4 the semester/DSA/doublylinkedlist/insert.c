#include<stdio.h>
#include<stdlib.h>
struct Node{
    struct Node *prev;
    int data;
    struct Node *next;
};
struct Node *first=NULL,*t,*last;
void create(int a[],int n){
    first=(struct Node*)malloc(sizeof(struct Node));
    first->data=a[0];
    first->prev=first->next=NULL;
    last=first;
    for(int i=1;i<n;i++){
        t=(struct Node*)malloc(sizeof(struct Node));
        t->data=a[i];
        t->next=last->next;
        t->prev=last;
        last->next=t;
        last=t;
    }
}
void insert_first(struct Node *p){
    int x;
    printf("enter the element to insert");
    scanf("%d",&x);
    t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x;
    t->prev=NULL;
    t->next=first;
    first->prev=t;
    first=t;
}
void insertmiddle(struct Node *p){
    int pos,x;
    printf("enter the position of element to insert");
    scanf("%d",&pos);
    printf("enter the vaue to insert");
    scanf("%d",&x);
    t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x;
    for(int i=1;i<pos-1;i++){

    }
}
void display(struct Node *p){
    while(p!=NULL){
        printf("%d",p->data);
        p=p->next;
    }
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
insertfirst(first);
display(first);
return 0;
}