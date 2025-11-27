#include<stdio.h>
#include<stdlib.h>
struct array{
    int size;
    int *A;
    int length;
};
void linersearch(struct array *arr){
    int key;
    int dis=0;
    printf("Enter the searched elements in array:");
    scanf("%d",&key);
    for(int i=0;i<arr->length;i++){
        if(arr->A[i]==key){
            printf(" %d Searched elements is found in position %d",key,i+1);
        }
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
linersearch(&arr);
return 0;
}