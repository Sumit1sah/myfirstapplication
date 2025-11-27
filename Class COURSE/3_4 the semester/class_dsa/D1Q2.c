#include<stdio.h>
#include<stdlib.h>
int main () {
int pos,i,size,value;
printf("Enter the array size: ");
scanf("%d",&size);
int *arr=(int*)malloc((size+1)*sizeof(int));
printf("Enter %d elements : \n",size);
for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
}
printf("Enter the value to insert");
scanf("%d",&value);
arr[0]=value;
size++;
printf("Array elements after the intersection : \n");
for(i=0;i<size;i++){
    printf("%d",arr[i]);
}
return 0;
}