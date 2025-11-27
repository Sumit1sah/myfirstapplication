#include<stdio.h>
#include<stdlib.h>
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
void inserction(struct Node *p){
    int index;
    int x;
    printf("Enter the position to insert");
    scanf("%d",&index);
    printf("Enter the value to insert");
    scanf("%d",&x);
    t=(struct Node*)malloc(sizeof(struct Node));
    if(index==0){
        t->data=x;
        t->next=first;
        t=first;
    }else{
        for(int i=0;i<index-1;i++){
            p=p->next;
            t->next=p->next;
            p->next=t;
        }
    }
    
}
void insertatlast(struct Node*p){
    int x;
    printf("Enter the value to insert");
    scanf("%d",&x);
    t=(struct Node*)malloc(sizeof(struct Node));
    t->data=x;
    t->next=NULL;
    if(first==NULL){
        first=last=t;
    }else{
        last->next=t;
        last=t;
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
// inserction(first);
insertatlast(first);
display(first);
return 0;
}