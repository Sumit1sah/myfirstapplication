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
void count(struct Node *p){
    int x=0;
    // if(p){
    //     x=count(p->next);
    //     return x+1;
    // }else{
    //     return 0;
    // }
    while(p!=NULL){
        x++;
        p=p->next;
    }
printf("Number of nodes is %d",x);
}
int main () {
int n;
printf("Enter the number of nodes to be inserted");
scanf("%d",&n);
int a[n];
printf("Enter the nodes value");
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
create(a,n);
count(first);
return 0;
}