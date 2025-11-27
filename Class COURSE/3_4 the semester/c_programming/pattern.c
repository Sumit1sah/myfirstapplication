//*****
//*****
//*****

// #include<stdio.h>
// int main () {
//     int n;
//     int m;
//     printf("enter the number of lines : ");
//     scanf("%d",&n);
//     printf("enter the number of stars : ");
//     scanf("%d",&m);
// for(int i =1;i<=n;i++){
//     for(int j=1;j<=m;j++){
//         printf("*");
//     }
//    printf("\n"); 
// }
// return 0;
// }

//1234
//1234
//1234

// #include<stdio.h>
// int main () {
// int n;
// int m;
// printf("enter the lines : ");
// scanf("%d",&n);
// printf("enter the number");
// scanf("%d",&m);
// for(int i=1;i<=n;i++){
//     for(int i=1;i<=m;i++){
//         printf("%d",i);
//     }
//     printf("\n");
// }
// return 0;
// }

// *
// **
// ***
// ****

// #include<stdio.h>
// int main () {
// int n;    
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         printf("*");
//     }
//     printf("\n");
// }
// return 0;
// }

// ****
// ***
// **
// *

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n+1-i;j++){
//         printf("*");
//     }
//     printf("\n");
// }
// return 0;
// }

//1
//12
//123
//1234

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number : ");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         printf("%d",j);
//     }
//     printf("\n");
// }
// return 0;
// }

// 1357
// 1357
// 1357

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=2*n-1;j=j+2){
//         printf("%d  ",j);
//     }
//     printf("\n");
// }
// return 0;
// }

// 1
// 1  3
// 1  3  5
// 1  3  5  7
// 1  3  5  7  9

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     int a=1;
//     for(int j=1;j<=i;j++){
//         printf("%d  ",a);
//         a = a+2;
//     }
//     printf("\n");
// }
// return 0;
// }

//A B C D
//A B C D
//A B C D
//A B C D

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     int a=1;
//     for(int j=1;j<=n;j++){
//         printf("%c ",a+64);
//         a++;
//     }
//     printf("\n");
// }
// return 0;
// }

//A 
//A B 
//A B C 
//A B C D

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     int a=1;
//     for(int j=1;j<=i;j++){
//         printf("%c ",a+64);
//         a++;
//     }
//     printf("\n");
// }
// return 0;
// }

// 1
// A B
// 1 2 3
// A B C D
// 1 2 3 4 5

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     int a=1;
// if(i%2!=0){
//     for(int j=1;j<=i;j++){
//         printf("%d ",j);
//     }
//     printf("\n");
// }else{
//     for(int j=1;j<=i;j++){
//         printf("%c ",a+64);
//         a++;
//     }
//     printf("\n");
// }
// }
// return 0;
// }

//     *
//     *
// * * * * *
//     *
//     *

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n;j++){
//         if(j==3 || i==3){
//             printf("* ");
//         }else{
//             printf("  ");
//         }
//     }
//     printf("\n");
// }
// return 0;
// }

// 1 
// 2 3 
// 4 5 6 
// 7 8 9 10 

// #include<stdio.h>
// int main () {
// int n,m;
// printf("enter the number");
// scanf("%d",&n);
// int a=1;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         printf("%d ",a);
//         a++;
//     }
//     printf("\n");
// }
// return 0;
// }

// 1 
// 0 1 
// 1 0 1 
// 0 1 0 1 
// 1 0 1 0 1

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// int a;
// for(int i=1;i<=n;i++){
//     if(i%2!=0){
//         a=1;
//     }else{
//         a=0;
//     }
//     for(int j=1;j<=i;j++){
//         printf("%d ",a);
//         if(a==0){
//             a=1;
//         }else{
//             a=0;
//         }
//     }
//     printf("\n");
// }
// return 0;
// }

//         *
//       * *
//     * * *
//   * * * *
// * * * * *

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         printf("  ");
//     }
//     for(int k=1;k<=i;k++){
//         printf("* ");
//     }
//     printf("\n");
// }
// return 0;
// }

//         A
//       A B
//     A B C
//   A B C D
// A B C D E

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     int a=1;
//     for(int j=1;j<=n-i;j++){
//         printf("  ");
//     }
//     for(int k=1;k<=i;k++){
//         printf("%c ",64+a);
//         a++;
//     }
//     printf("\n");
// }
// return 0;
// }


//       * 
//     * * * 
//   * * * * * 
// * * * * * * *

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         printf("  ");
//     }
//     for(int k=1;k<=2*i-1;k++){
//         printf("* ");
//     }
//     printf("\n");
// }
// return 0;
// }

//     1
//    1 2 3
//  1 2 3 4 5
// 1 2 3 4 5 6 7

// #include<stdio.h>
// int main () {
// int n;
// printf("enter the number");
// scanf("%d",&n);
// for(int i=1;i<=n;i++){
//     int a=1;
//     for(int j=1;j<=n-i;j++){
//         printf(" ");
//     }
//     for(int k=1;k<=2*i-1;k++){
//         printf("%d ",a);
//         a++;
//     }
//     printf("\n");
// }
// return 0;
// }

//
#include<stdio.h>
int main () {
int n;
printf("enter the number");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        printf("%d ",j);
    }
    for(int k=1;k<=i-1;k++){
        printf("%d ",k);
    }
    printf("\n");
}
return 0;
}