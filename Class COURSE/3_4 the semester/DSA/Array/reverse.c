#include<stdio.h>
#include<stdlib.h>
struct array{
    int size;
    int *A;
    int length;
};
void reverse(struct array *arr){
    int i,j;
    int *B;
    B=(int *)malloc(arr->length*sizeof(int));
    for(i=arr->length-1,j=0;i>=0;i--,j++){
        B[i]=arr->A[i];
    }
    for(i=0;i<arr->length;i++){
        arr->A[i]=B[i];
    }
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
reverse(&arr);
display(arr);
return 0;
}