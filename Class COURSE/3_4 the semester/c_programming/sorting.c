// target sum elements

// #include<stdio.h>
// int main () {
// int a[50];
// int n;
// printf("enter the number of array size");
// scanf("%d",&n);
// int x;
// printf("enter the target sum of number");
// scanf("%d",&x);
// for(int i=0;i<n;i++){
//     scanf("%d",&a[i]);
// }
// for(int i=0;i<n;i++){
//     for(int j=i+1;j<n;j++){
//         if(a[i]+a[j]==x){
//             printf("target number of element is %d + %d = %d\n",a[i],a[j],x);
//         }
//     }
// }
// return 0;
// }

//

// #include<stdio.h>
// int main () {
// int a[50];
// int n;
// printf("enter the array size");
// scanf("%d",&n);
// int x;
// printf("enter the target sum");
// scanf("%d",&x);
// for(int i=0;i<n;i++){
//     scanf("%d",&a[i]);
// }
// int i=0,j=n-1;
// while(i<j){
//     if(a[i]+a[j]==x){
//         printf("%d + %d = %d ",a[i],a[j],x);
//         break;
//     }else if(a[i]+a[j]>x){
//         j--;
//     }else{
//         i++;
//     }
// }
// return 0;
// }


// bubble sort
// ascending order

// #include<stdio.h>
// int main () {
//     int arr[5]={5,4,3,2,1};
//     int n=5;
//     for( int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     // bubble sort
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<=n-1-i;j++){
//             if(arr[j]>arr[j+1]){
//                 int temp = arr[j];
//                 arr[j]= arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//     printf("\n");
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// return 0;
// }


//reverse bubble sort

// #include<stdio.h>
// int main () {
//     int arr[5]={5,4,3,2,1};
//     int n=5;
//     for( int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     // bubble sort
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<=n-1-i;j++){
//             if(arr[j+1]>arr[j]){
//                 int temp = arr[j];
//                 arr[j]= arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//     printf("\n");
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
// return 0;
// }


//
#include<stdio.h>
#include<limits.h>
int main () {
int a[50];
int n;
printf("enter the array size");
scanf("%d",&n);
for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
}
// sorted array
for(int i=0;i<n;i++){
    printf("%d ",a[i]);
}
//section sort
for(int i=0;i<n-1;i++){
    int min = INT_MAX;
    int minidx = -1;
    for(int j=i;j<=n-1;j++){
        if(min >a[j]){
            min = a[j];
            minidx = j;
        }
    }
    int temp = a[minidx];
    a[minidx]= a[i];
    a[i]=temp;
}
printf("\n");
for(int i=0;i<n;i++){
    printf("%d ",a[i]);
}
return 0;
}
