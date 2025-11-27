#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *link;
};
struct Node *head,*temp,*newnode,*prev,*next;
void create(){
    int n,x;
    printf("Enter the element: ");
    scanf("%d",&n);
    head=(struct Node*)malloc(sizeof(struct Node));
    head->data=n;
    head->link=NULL;
    temp=head;
    printf("Do you want to add more node then press 1");
    scanf("%d",&x);
    while(x==1){
        printf("Enter the elements");
        scanf("%d",&n);
        newnode=(struct Node*)malloc(sizeof(struct Node));
        newnode->data=n;
        newnode->link=NULL;
        temp->link=newnode;
        temp=temp->link;
        printf("Do you want more then press 1");
        scanf("%d",&x);
    }
}
void print(){
    if(head==NULL){
        printf("List is not found");
    }else{
        temp=head;
        while(temp!=NULL){
            printf("%d",temp->data);
            temp=temp->link;
        }
    }
}
void delte_middle(){
    int pos,i=1;
    if(head==NULL){
        printf("List is not found");
    }else{
        printf("Enter the position to delete");
        scanf("%d",&pos);
        temp=head;
        while(i<pos){
            prev=temp;
            temp=temp->link;
            i++;
            next=temp->link;
            prev->link=next;
            printf("Deleted Node is : %d",temp->data);
            free(temp);
        }
    }
}
void specific_position(){
    int n,pos,i=1;
    if(head==NULL){
        printf("List is empty");
    }else{
        printf("Enter the element to be inserted");
        scanf("%d",&n);
        newnode=(struct Node*)malloc(sizeof(struct Node));
        newnode->data=n;
        newnode->link=NULL;
        printf("enter the position to insert the value");
        scanf("%d",&pos);
        next=head;
        while(i<pos){
            prev=next;
            next=next->link;
            i++;
        }
        prev->link=newnode;
        newnode->link=next;
    }
}
int main () {

return 0;
}