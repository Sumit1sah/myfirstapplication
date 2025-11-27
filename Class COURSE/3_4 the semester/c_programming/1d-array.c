// #include<stdio.h>
// int main (){
// int n;
// int a[100];
// printf("enter the number for data number");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     printf("value of first number %d :-",i+1);
//     scanf("%d",&a[i]);
// }
// printf("stuent who failed in exam is : ");
// for(int i=0;i<=n-1;i++){
//     if(a[i]<35){
//     printf("%d ",a[i]);
//     }
// }
// return 0;
// }


//print the address of array

// #include<stdio.h>
// int main () {
// int n,a[50];
// printf("enter the number");
// scanf("%d",&n);
// printf("enter the array value");
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// printf("address of array is : ");
// for(int i=0;i<=n-1;i++){
//     printf("%p \n",&a[i]);
// }
// return 0;
// }

//find the maximum number

// #include<stdio.h>
// int main () {
// int n;
// int a[100];
// printf("enter the number");
// scanf("%d",&n);
// printf("enter the array value\n");
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// int max = -1;
// for(int i=1;i<=n-1;i++){
//     if(max<a[i]){
//         max = a[i];
//     }
// }
// printf("maximum value is : %d",max);
// return 0;
// }

//changing the value of array using function call 

// #include<stdio.h>
// void swap(int b[]){
//     b[0]=10;
//     return;
// }
// int main () {
// int n,a[50];
// printf("enter the number");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// printf("%d",a[0]);
// swap(a);
// printf("\n%d",a[0]);
// return 0;
// }

// if the array value is odd then +10 and even then *2

// #include<stdio.h>
// int main () {
// int a[50],n;
// printf("enter the number ");
// scanf("%d",&n);
// printf("enter the value of array :");
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// printf("value of array after the arguments is : ");
// for(int i=0;i<=n-1;i++){
//     if(a[i]%2==0){
//         printf("%d\t",a[i]*2);
//     }else{
//         printf("%d\t",a[i]+10);
//     }
// }
// return 0;
// }

//count the greater by giving any number

// #include<stdio.h>
// int main () {
// int n,x,a[50];
// int count=0;
// printf("enter the number");
// scanf("%d",&n);
// printf("enter the value of array ");
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// printf("enter the number which is checked ");
// scanf("%d",&x);
// for( int i=0;i<=n-1;i++){
//     if(a[i]>x){
//         count++;
//     }
// }
// printf("no of greater is : %d",count);
// return 0;
// }

//sum of all even and odd number in the array

// #include<stdio.h>
// int main (){
// int n,a[50];
// printf("enter the number");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// int even=0,odd=0;
// for(int i=0;i<=n-1;i++){
//     if(i%2==0){
//         even = even +a[i];
//     }else{
//         odd = odd +a[i];
//     }
// }
// int sum = even +odd;
// printf("sum  is %d",sum);
// return 0;
// }

//count the pairs equal to 12 

// #include<stdio.h>
// int main () {
// int n,a[100];
// printf("enter the numeber");
// scanf("%d",&n);
// int count=0;
// for(int i=0;i<=n;i++){
//     scanf("%d",&a[i]);
// }
// for(int i=0;i<=n;i++){
//     for(int j=1;j<=n;j++){
//         if(a[i]+a[j]==12){
//             count++;
//         }
//     }
// }
// printf("no of pairs is %d",count);
// return 0;
// }

//second maximum number

// #include<stdio.h>
// #include<limits.h>
// int main () {
// int n,a[50];
// printf("enter the number");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// int max= INT_MIN;
// int smax= INT_MIN;
// for(int i=0;i<=n-1;i++){
//     if(max<a[i]){
//         max = a[i];
//     }
// }
// for(int i=0;i<=n-1;i++){
//     if( max!=a[i] && smax<a[i]){
//         smax = a[i];
//     }
// }
// printf("second maximum no in the array is %d",smax);
// return 0;
// }

//second maximum in one loop

// #include<stdio.h>
// #include<limits.h>
// int main () {
// int n,a[50];
// printf("enter the number ");
// scanf("%d",&n);
// int max=INT_MIN;
// int smax=INT_MIN;
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// for(int i=0;i<=n-1;i++){
//     if(max<a[i]){
//         smax =max;
//         max = a[i];
//     }else if(smax<a[i] && max!=a[i]){
//         smax = a[i];
//     }
// }
// printf("second maximum number is %d",smax);
// return 0;
// }

//print the value of array in reverse order 

// #include<stdio.h>
// int main () {
// int a[50],b[50],n;
// printf("enter the array");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// for(int i=0;i<=n-1;i++){
//     b[n-1-i]=a[i];
// }
// printf("the array value in reverse order is : ");
// for(int i=0;i<=n-1;i++){
//     printf("%d\t",b[i]);
// }
// return 0;
// }

// search any number in the array

// #include<stdio.h>
// int main () {
// int n,a[50];
// printf("enter the number");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// int x;
// printf("enter the number which is to be searched");
// scanf("%d",&x);
// for(int i=0;i<=n-1;i++){
//     if(a[i]==x){
//         printf("%d is present in the array and the index is  %d \n",x,i);
//     }
// }
// return 0;
// }

//find the dublicate elements

// #include<stdio.h>
// int main () {
// int n,a[100];
// printf("enter the number");
// scanf("%d",&n);
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// for(int i=0;i<=n-1;i++){
//     for(int j=i+1;j<=n-1;j++){
//         if(a[i]==a[j]){
//             printf("%d is the dublicate number present in the array",a[i]);
//         }
//     }
// }
// return 0;
// }

//unique number in the which doesnot found any dublicate number

// #include<stdio.h>
// int main () {
// int n,a[100];
// printf("enter the number ");
// scanf("%d",&n);
// printf("give the value of array");
// for(int i=0;i<=n-1;i++){
//     scanf("%d",&a[i]);
// }
// int b=0;
// for(int i=0;i<=n-1;i++){
//     for(int j=i+1;j<=n-1;j++){
//         if(a[i]==a[j]){
//             b=1;
//         }
//     }
//         if(b==0){
//         printf(" dublicate number is : %d",a[i]);
//         break;
// }
// }
// return 0;
// }

//
