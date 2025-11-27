#include<stdio.h>
#include<stdlib.h>
void primenumber(){

}
int main() {
int n;
printf("enter the size of array ");
scanf("%d",&n);
int *a=(int *)malloc(n*sizeof(int));
printf("enter the array value");
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
void primenumber(*a,n);
return 0;
}