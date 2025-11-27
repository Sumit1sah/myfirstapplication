//count the number of digits
// #include<stdio.h>
// int main () {
// int n;
// int i=0;
// printf("enter the number");
// scanf("%d",&n);
// while (n!=0)
// {
//     n=n/10;
//     i++;
// }
// printf("digit of number is %d",i);
// return 0;
// }

// wap to print the sum of digit of number 
// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// int sum=0;
// while(n!=0){
//     sum= sum + n%10;
//     n= n/10;
// }
// printf("sum of digit of number is %d",sum);
// return 0;
// }

// wap to sum of even number of digits
// #include<stdio.h>
// int main () {
// int n , digit;
// printf("enter the number");
// scanf("%d",&n);
// int sum=0;
// while(n!=0){
//     digit = n%10;
//     if(digit%2==0){
//         sum = sum+digit;
//     }
//     n = n/10;
// }
// printf("sum of all even digit is %d",sum);
// return 0;
// }

//wap to reverse of given number
// #include<stdio.h>
// int main () {
// int n, digit;
// printf("enter the number");
// scanf("%d",&n);
// int rev=0;
// while(n!=0){
//     digit= n%10;
//     rev = rev*10+digit;
//     n =n/10;
// }
// printf("reverse of given number is %d",rev);
// return 0;
// } 

//wap to sum of digit and reverse
// #include<stdio.h>
// int main () {
// int n, digit;
// printf("enter the number");
// scanf("%d",&n);
// int sum=0, rev = 0;
// while(n!=0){
//     digit=n%10;
//     sum = sum+digit;
//     rev = rev*10+digit;
//     n= n/10;
// }
// printf("sum of digit of number is %d",sum);
// printf("\nreverse of given number is %d",rev);
// return 0;
// }

//1+2+3+4+5.............
// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// int sum =0;
// for(int i=1;i<=n;i++){
//     sum = sum +i;
// }
// printf("sum of series is %d",sum);
// return 0;
// }

//1-2+3-4+5-6+7...........
// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number ");
// scanf("%d",&n);
// int sum =0;
// for(int i =1;i<=n;i++){
//     if(i%2==0){
//         sum = sum-i;
//     }else{
//         sum = sum +i;
//     }
// }
// printf("sum of series is %d",sum);
// return 0;
// }

//print the factorial of given number
// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number ");
// scanf("%d",&n);
// int fact=1;
// for(int i=1;i<=n;i++){
//     fact = fact *i;
// }
// printf("factorial is %d",fact);
// return 0;
// }

//print the nth fibonacci number
#include<stdio.h>
int main () {
int n;
printf("enter the number ");
scanf("%d",&n);
int a=1,b=1;
int sum;
for(int i =1;i<=n-2;i++){
    sum = a+b;
    a=b;
    b=sum;
}
printf("%d of fibonnacie number is %d",n,sum);
return 0;
}