#include<stdio.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    int *s;
}st;
void create(struct stack *st){
    printf("Enter the size of stack");
    scanf("%d",&st->size);
    st->top=-1;
    st->s=(int *)malloc(st->size*sizeof(int));
}
void display(struct stack *st){
    for(int i=st->top;i<0;i--){
        printf("%d\t",st->s[i]);
    }
}
void push(struct stack *st){
    int x;
    printf("Enter the element to push");
    scanf("%d",&x);
    if(st->top==-1){
        printf("Invalid stack");
    }else{
        st->top++;
        st->s[st->top]=x;
    }
}
int pop(struct stack *st){
    int x=-1;
    if(st->top==-1){
        printf("stack is underflown\n");
    }else{
        x=st->s[st->top--];
    }
    return x;
}
int main () {
create();
display();
return 0;
}