#include<stdio.h>
#include<stdlib.h>
struct array{
    int *A;
    int size;
    int length;
};
void insert(struct array *arr){
    int pos;
    int x;
    printf("Enter the position to insert the value in the array");
    scanf("%d",&pos);
    printf("Enter the element to insert the value");
    scanf("%d",&x);
    for(int i=arr->length;i>pos;i--){
        arr->A[i]=arr->A[i-1];  
    }
    arr->A[pos]=x;
    arr->length++;
}
void display(struct array arr){
    for(int i=0;i<arr.length;i++){
        printf("%d ",arr.A[i]);
    }
}
int main () {
struct array arr;
printf("Enter the size of array");
scanf("%d",&arr.size);
arr.A=(int*)malloc(arr.size*sizeof(int));
printf("Enter the length of array ");
scanf("%d",&arr.length);
printf("Enter the elements : ");
for(int i=0;i<arr.length;i++){
    scanf("%d",&arr.A[i]);
}
insert(&arr);
display(arr);
return 0;
}