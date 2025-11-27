#include<stdio.h>
#include<stdlib.h>
struct Array{
    int size;
    int *A;
    int length;
};

void display(struct Array arr){
    for(int i=0;i<arr.size;i++){
        printf("%d ",arr.A[i]);
    }
}
int main () {
int n;
printf("Enter the number of array present");
struct Array arr[n];
for(int i=0;i<n;i++){
printf("Enter the array size");
scanf("%d",&arr[i].size);
arr[i].A=(int*)malloc(arr[i].size*(sizeof(int)));
printf("Enter the array length");
scanf("%d",&arr[i].length);
}
return 0;
}