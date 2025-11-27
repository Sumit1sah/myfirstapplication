//2d array sample just give the value and print the value

// #include<stdio.h>
// int main () {
// int n,m,a[50][50];
// printf("enter the row number ");
// scanf("%d",&n);
// printf("enter the column number ");
// scanf("%d",&m);
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         printf("value of position (%d,%d) is : ",i,j);
//         scanf("%d",&a[i][j]);
//     }
// }
// printf("value of array is : \n");
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         printf("%d\t",a[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }

//print the rollno and marks in the matrix

// #include<stdio.h>
// int main () {
// int r,c,a[50][50];
// printf("enter the row number");
// scanf("%d",&r);
// printf("enter the column number");
// scanf("%d",&c);
// for(int i=0;i<=r-1;i++){
//     for(int j=0;j<=c-1;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// printf("rollno and marks of students is : \n");
// for(int i=0;i<=r-1;i++){
//     for(int j=0;j<=c-1;j++){
//         printf("%d\t",a[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }

//to store 10 in all 5*5 table 

// #include<stdio.h>
// int main () {
// int n,m,a[50][50];
// printf("enter the row number ");
// scanf("%d",&n);
// printf("enter the column number ");
// scanf("%d",&m);
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         a[i][j]=10;
//     }
// }
// printf("value of array is : \n");
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         printf("%d\t",a[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }

//addtion of two matrix 

// #include<stdio.h>
// int main () {
// int n,m,a[50][50],b[50][50],c[50][50];
// printf("enter the row number ");
// scanf("%d",&n);
// printf("enter the column number ");
// scanf("%d",&m);
// printf("give the value of first matrix");
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// printf("give the value of second matrix");
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         scanf("%d",&b[i][j]);
//     }
// }
// printf("value of array is : \n");
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         c[i][j]=a[i][j]+b[i][j];
//         printf("%d\t",c[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }

//greatest number in 2d array

// #include<stdio.h>
// #include<limits.h>
// int main () {
// int r,c,a[50][50];
// int max=INT_MIN;
// printf("enter the row number :");
// scanf("%d",&r);
// printf("enter the column number :");
// scanf("%d",&c);
// printf("enter the value of array : ");
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         if(max<a[i][j]){
//             max= a[i][j];
//         }
//     }
// }
// printf("greatest number in the 2d array is : %d ",max);
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         if(max==a[i][j]){
//             printf("\nthe index of maximum number is : (%d,%d)",i,j);  
//         }
//     }
// }
// return 0;
// }

//zero one count in the row and display the row no also

// #include<stdio.h>
// int main () {
// int r,c,a[50][50];
// int max=0;
// int maxindex;
// printf("enter the row");
// scanf("%d",&r);
// printf("Enter the column");
// scanf("%d",&c);
// printf("enter the value of array : ");
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// for(int i=0;i<r;i++){
//     int count=0;
//     for(int j=0;j<c;j++){
//         if(a[i][j]==1){
//             count++;
//         }
//         if(max<count){
//             max=count;
//             maxindex=i;
//         }
//     }
// }
// printf("maximum number of ones in %d index  is %d",maxindex,max);
// return 0;
// }


//transpose of matrix 

// #include<stdio.h>
// int main () {
// int n,m,a[50][50];
// printf("enter the row number ");
// scanf("%d",&n);
// printf("enter the column number ");
// scanf("%d",&m);
// for(int i=0;i<=n-1;i++){
//     for(int j=0;j<=m-1;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// printf("value of array is : \n");
// for(int i=0;i<m;i++){
//     for(int j=0;j<n;j++){
//         printf("%d\t",a[j][i]);
//     }
//     printf("\n");
// }
// return 0;
// }


//transpose of n*n matrix

// #include<stdio.h>
// int main () {
// int r,c,a[50][50];
// printf("enter the row number ");
// scanf("%d",&r);
// printf("enter the column number ");
// scanf("%d",&c);
// printf("enter the array value ");
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// for(int i=0;i<r;i++){
//     for(int j=i;j<c;j++){
//             int temp=a[i][j];
//             a[i][j]=a[j][i];
//             a[j][i]=temp;
//  }
// }
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         printf("%d ",a[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }


//matrix multiplication 

// #include<stdio.h>
// int main () {
// int a[50][50],b[50][50],d[50][50];
// //for first matrix
// int r,c;
// printf("enter the row of first matrix");
// scanf("%d",&r);
// printf("enter the column of first matrix");
// scanf("%d",&c);
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// // for second matrix
// int m,n;
// printf("enter the row of second matrix");
// scanf("%d",&m);
// printf("enter the column of second matrix");
// scanf("%d",&n);
// for(int i=0;i<m;i++){
//     for(int j=0;j<n;j++){
//         scanf("%d",&b[i][j]);
//     }
// }
// if(r==m){
//     // for multiplication process
//         for(int i=0;i<r;i++){
//     for(int j=0;j<n;j++){
//         d[i][j]=0;
//         for(int k=0;k<n;k++){
//             d[i][j]+=a[i][k]+b[k][j];
//         }
//         }
//     }
//     // for result of multiplication 
//     for(int i=0;i<r;i++){
//         for(int j=0;j<n;j++){
//         printf("%d\t",d[i][j]);
//         }
//         printf("\n");\
//     }
// }else{
//     printf("matrix must contain c=m \n so it is not multipicable ");
// }
// return 0;
// }

//wave
// 1 2 3
// 6 5 4
// 7 8 9

// #include<stdio.h>
// int main () {
// int r,c,a[50][50];
// printf("enter the row number");
// scanf("%d",&r);
// printf("enter the column number");
// scanf("%d",&c);
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// for(int i=0;i<r;i++){
//     if(i%2!=0){
//         for(int j=c-1;j>=0;j--){
//             printf("%d",a[i][j]);
//         }
//     }else{
//         for(int j=0;j<c;j++){
//             printf("%d",a[i][j]);
//         }
//     }
//     printf("\n");
// }
// return 0;
// }


// 1 2 3 
// 4 5 6 
// 7 8 9 
// | | |
// 1 4 7 
// 8 5 2 
// 3 6 9
// keep column constant and row keep changing

// #include<stdio.h>
// int main () {
// int r,c,a[50][50];
// printf("enter the row number ");
// scanf("%d",&r);
// printf("enter the column number");
// scanf("%d",&c);
// printf("give the value of matrix is : ");
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// for(int j=0;j<c;j++){
//     if(j%2==0){
//         for(int i=0;i<r;i++){
//             printf("%d ",a[i][j]);
//         }
//     }else{
//         for(int i=r-1;i>=0;i--){
//             printf("%d ",a[i][j]);
//         }
//     }
//     printf("\n");
// }
// return 0;
// }

// 1 2 3 
// 4 5 6 
// 7 8 9
// | | |
// 7 4 1
// 2 5 8 
// 9 6 3

// #include<stdio.h>
// int main () {
// int r,c,a[50][50];
// printf("enter the row number ");
// scanf("%d",&r);
// printf("enter the column number");
// scanf("%d",&c);
// printf("give the value of matrix is : ");
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&a[i][j]);
//     }
// }
// for(int j=0;j<c;j++){
//     if(j%2!=0){
//         for(int i=0;i<r;i++){
//             printf("%d ",a[i][j]);
//         }
//     }else{
//         for(int i=r-1;i>=0;i--){
//             printf("%d ",a[i][j]);
//         }
//     }
//     printf("\n");
// }
// return 0;
// }


