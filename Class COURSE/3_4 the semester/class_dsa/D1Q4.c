#include<stdio.h>
#include<stdlib.h>
int main () {
int pos,i,size;
printf("Enter the array size: ");
scanf("%d",&size);
int *arr=(int*)malloc((size+1)*sizeof(int));
printf("Enter %d elements : \n",size);
for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
}
for(i=pos-1;i<size-1;i++){
    arr[i]=arr[i+1];
}
printf("Array elements after the deletion : \n");
for(i=0;i<size;i++){
    printf("%d",arr[i]);
}
return 0;
}