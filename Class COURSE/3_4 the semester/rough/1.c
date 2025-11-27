#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head=NULL;
struct Node* createNode(int data){
    struct Node* newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}
void insert(int position,int data){
    struct Node* newnode=createNode(data);
    if(position==0){
        newnode->next=head;
        head=newnode;
        return;
    }
    struct Node* temp=head;
    for(int i=0;i<position-1;i++){
        if(temp==NULL){
            printf("position out of range");
            return;
        }
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}

void delete(int position){
    if(head ==NULL){
        printf("Linkedlist is empty");
        return;
    }
    struct Node* temp=head;
    if(position==0){
        head=head->next;
        free(temp);
        return;
    }
    struct Node* prev=NULL;
    for(int i=0;i<position;i++){
        if(temp==NULL){
            printf("position out of range");
            return;
        }
        prev=temp;
        temp=temp->next;
    }
    if(temp==NULL){
        printf("position is out of range");
        return;
    }
    prev->next=temp->next;
    free(temp);
}
int main () {
int data,position,choice;
while(1){
    printf("---MENU---\n");
    printf("1.Insertion\n");
    printf("2.Deletion\n");
    printf("3.Count Nodes\n");
    printf("4.Traverse\n");
    printf("5.Exit\n");
    printf("Enter the choice\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("Enter the position :");
        scanf("%d",&position);
        printf("Enter the data : ");
        scanf("%d",&data);
        insert(position,data);
        break;

        case 2:
        printf("Enter the postion to delete");
        scanf("%d",&position);
        delete(position);
        break;

        case 3: 
        // printf("Node counts:");
        // count();
        break;

        case 4:
        // display();
        break;

        case 5: 
        exit(0);
        break;

        default:
        printf("Invalid number");
    }
}
return 0;
}