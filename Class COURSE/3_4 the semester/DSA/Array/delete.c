#include<stdio.h>
#include<stdlib.h>
struct array{
int size;
int *A;
int length;
};
void delete(struct array *arr){
int pos;
printf("Enter the position to delete the elements:");
scanf("%d",&pos);
for(int i=pos;i<arr->length;i++){
    arr->A[i]=arr->A[i+1];
}
arr->length--;
}
void display(struct array arr){
    for(int i=0;i<arr.length;i++){
        printf("%d ",arr.A[i]);
    }
}
int main () {
struct array arr;
printf("Enter the size of array:");
scanf("%d",&arr.size);
arr.A=(int*)malloc(arr.size*sizeof(int));
printf("Enter the length of array is :");
scanf("%d",&arr.length);
printf("Enter the Elemets of array");
for(int i=0;i<arr.length;i++){
    scanf("%d",&arr.A[i]);
}
delete(&arr);
display(arr);
return 0;
}