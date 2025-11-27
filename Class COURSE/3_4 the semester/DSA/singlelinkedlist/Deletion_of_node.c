#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *first,*last,*t;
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
void display(struct Node *p){
    while(p!=NULL){
        printf("%d",p->data);
        p=p->next;
    }
}
void delete_first(struct Node *p){
    first=first->next;
    free(p);
}
void delete_any_position(struct Node *p){
    int pos;
    printf("Enter the position to delete");
    scanf("%d",&pos);
    struct Node *q=NULL;
    for(int i=0;i<pos-1&&p;i++){
        q=p;
        p->next;
    }
    q->next=p->next;
    free(p);
}
void delete(struct Node *p){
    int pos;
    printf("Enter the position to delete inside the likedlist");
    scanf("%d",&pos);
    struct Node *q;
    if(pos==1){
        first=first->next;
        free(p);
    }else{
        struct Node *q=NULL;
        for(int i=0;i<pos-1&&p;i++){
            p=q;
            p->next;
        }
        q->next=p->next;
        free(p);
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
// delete_first(first);
// delete_any_position(first);
delete(first);
display(first);
return 0;
}