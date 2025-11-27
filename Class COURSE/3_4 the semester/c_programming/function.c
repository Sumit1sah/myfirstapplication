
// combination and permutation

// #include<stdio.h>
// int factorial(int x){
// int fact=1;
// for(int i=1;i<=x;i++){
//     fact = fact*i;
//     }
// return fact;
// }
// int combination(int n,int r){
//    return factorial(n)/(factorial(r)*factorial(n-r));
// }
// int main () {
// int n,r;
// printf("enter the value of n : ");
// scanf("%d",&n);
// printf("enter the value of r : ");
// scanf("%d",&r);
// int ncr= combination(n,r);
// printf("the combination is %d",ncr);
// return 0;
// }

//pascal triangle

// #include<stdio.h>
// int factorial(int x){
//     int fact=1;
//     for(int i=1;i<=x;i++){
//         fact= fact*i;
//     }
//     return fact;
// }
// int combination(int i, int j){
//     int ncr= factorial(i)/(factorial(j)*factorial(i-j));
//     return ncr;
// }
// int main(){
//     int n,r;
//     printf("enter the number");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++){
//         for(int k=0;k<=n-i;k++){
//             printf(" ");
//         }
//         for(int j=0;j<=i;j++){
//             int icr = combination(i,j);
//             printf("%d ",icr);
//         }
//         printf("\n");
//     } 
//     return 0;
// }


//swap of two number without using any reference
#include<stdio.h>
void swap(int x, int y){
    x = x+y;
    y= x-y;
    x= x-y;
    printf("value of a after swapping : %d\n",x);
    printf("value of b after swapping : %d",y);
}
int main () {
int a,b;
printf("enter the first number");
scanf("%d",&a);
printf("enter the second number");
scanf("%d",&b);
swap(a,b);
return 0;
}


