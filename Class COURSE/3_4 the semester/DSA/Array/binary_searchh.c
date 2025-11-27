#include<stdio.h>
#include<stdlib.h>
struct array{
    int size;
    int *A;
    int length;
};
int binarysearch(struct array arr){
int key;
printf("Enter the searched elements in the list");
scanf("%d",&key);
int l=0,mid,h=arr.length-1;
while(l<=h){
    mid=(l+h)/2;
    if(key==arr.A[mid]){
        return mid;
    }else if(key<mid){
        h=mid-1;
    }else if(key>mid){
        h=h+1;
    }else{
        return -1;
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
printf("%d",binarysearch(arr));
return 0;
}