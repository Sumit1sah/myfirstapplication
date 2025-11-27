#include<stdio.h>
int main () {
int n1,n2,n,a[30],b[30],c[30];
printf("Enter the degree of first polynomials");
scanf("%d",&n1);
printf("Enter the degree of second polynomials");
scanf("%d",&n2);
if(n1>n2){
    n=n1;}else{
    n=n2;
}
printf("Enter the cofficient of first polynomial \n");
for(int i=n;i>=0;i--){
    printf("X^%d\t",i);
    scanf("%d",&a[i]);
}
printf("Enter the coefficient of second polynomial\n");
for(int j=n;j>=0;j--){
    printf("X^%d\t",j);
    scanf("%d",&b[j]);
}
for(int k=n;k>=0;k--){
    c[k]=a[k]+b[k];
}
for(int k=n;k>=0;k--){
    printf("%dX^%d+",c[k],k);
}
return 0;
}
