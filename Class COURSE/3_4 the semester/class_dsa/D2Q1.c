#include<stdio.h>
void compare(int *x,int *y){
    if(*x>*y){
        printf("%d is the greatest ", *x);
    }else if(*x <* y){
        printf("%d is the greatest ", *y);
    }
}
int main () {
int a,b;
printf("enter the first number");
scanf("%d",&a);
printf("Enter the second number ");
scanf("%d",&b);
compare(&a,&b);
return 0;
}
