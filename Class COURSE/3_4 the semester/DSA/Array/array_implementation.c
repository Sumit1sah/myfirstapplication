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
struct Array arr;
printf("Enter the array size");
scanf("%d",&arr.size);
arr.A=(int*)malloc(arr.size*(sizeof(int)));
arr.length=0;
for(int i=0;i<arr.size;i++){
    scanf("%d",&arr.A[i]);
}
display(arr);
return 0;
}