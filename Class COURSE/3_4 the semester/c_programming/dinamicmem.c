// #include<stdio.h>
// #include<stdlib.h>
// int main () {
//  int* ptr = (int*)malloc(100*(sizeof(int)));
// // int* ptr = (int*)calloc(25,sizeof(int));
// printf("%d",*ptr);
// return 0;
// }

#include<stdio.h>
#include<stdlib.h>
int main () {
int n;
printf("enter the number");
scanf("%d",&n);
int* ptr= (int*)malloc(n*(sizeof(int)));

return 0;
}
