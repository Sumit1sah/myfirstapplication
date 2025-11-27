#include<stdio.h>
#include<stdlib.h>
struct array{
    int size;
    int *A;
    int length;
};
void insert_sorting(struct array *arr){
    int x;
    int i=arr->length-1;
    printf("Enter the element to insert in sorted array");
    scanf("%d",&x);
    while(arr->A[i]>x){
        arr->A[i+1]=arr->A[i];
        i--;
    }
    arr->A[i+1]=x;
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
insert_sorting(&arr);
display(arr);
return 0;
}