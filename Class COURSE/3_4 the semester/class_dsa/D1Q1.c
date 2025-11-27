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
printf("Enter the position to insert the new value");
scanf("%d",&pos);
if(i<size-1 || i>size+1){
    printf("Invalid position");
}
printf("Enter the value to insert");
scanf("%d",&value);
for(i=size-1;i>=pos-1;i--){
    arr[i+1]=arr[i];
}
arr[pos-1]=value;
size++;
printf("Array elements after the intersection : \n");
for(i=0;i<size;i++){
    printf("%d",arr[i]);
}
return 0;
}