// 

// #include<stdio.h>
// int main () {
//     int i=0;
//     char a[]="hello";
//     while(i<5){
//         printf("%c ",a[i]);
//         i++;
//     }
// return 0;
// }

// using null character :- \0

// #include<stdio.h>
// int main () {
//     int i=0;
// char a[]="i love you anamika\0";
// while(a[i]!='\0'){
//  printf("%c",a[i]);
//  i++;
// }
// return 0;
// }

//input and ouput by string function

// #include<stdio.h>
// #include<string.h>
// int main () {
// char str[50];
// puts("enter the string");
// gets(str);
// puts(str);
// return 0;
// }

//reverse the string 

// #include<stdio.h>
// #include<string.h>
// int main () {
// char str[50];
// puts("enter the string");
// scanf("%[^\n]s",str);   // get input without using gets %[^\n]s
// puts(str);
// int size=0;
// int k=0;
// while(str[k]!='\0'){  //----here we have find the size of string
//     size++;
//     k++;
// }
// for(int i=0,j=size-1;i<=j;i++,j--){ // it is the reverse process
//     char temp=str[i];
//     str[i]=str[j];
//     str[j]=temp;
// }
// puts("reverse of string is :");
// puts(str);
// return 0;
// }

//

