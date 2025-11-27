// #include<stdio.h>
// int main () {
// struct employee{
//     int id;
//     float salary;
//     char name;
// };
// struct employee sumit;
// sumit.id=23053417;
// sumit.salary=80000;
// sumit.name='sumit';
// return 0;
// }

//---->>> create a book
 
// #include<stdio.h>
// #include<string.h>
// int main () {
// struct book{
// int pageno;
// float price;
// char name[50];
// }a,b,c;
// int n;
// printf("enter the page no of 'a' ");
// scanf("%d",&a.pageno);
// printf("enter the price of book");
// scanf("%f",&a.price);
// printf("enter the name size");
// scanf("%d",&n);
// for(int i=0;i<n;i++){
//     scanf("%c",&a.name[i]);
// }
// return 0;
// }

// make an infinite data base 


// #include<stdio.h>
// #include<string.h>
// int main () {
// typedef struct pokemon{
//     int hp;
//     int speed;
//     int attack;
//     char tier;
// } pokemon ;
// int n;
// printf("enter the array size ");
// scanf("%d",&n);
// pokemon arr[n];
// for(int i=0;i<n;i++){
//     printf("enter the hp of arr %d :",i);
//     scanf("%d",&arr[i].hp);
//     printf("enter the speed of arr %d :",i);
//     scanf("%d",&arr[i].speed);
//     printf("enter the attack of arr %d :",i);
//     scanf("%d",&arr[i].attack);
//     printf("enter the tier of arr %d :",i);
//     scanf("%s",&arr[i].tier);
// }
// for(int i=0;i<n;i++){
//     printf("pokemon arr[%d] is :\n",i);
//     printf("hp is : %d\n",arr[i].hp);
//     printf("speed is : %d\n",arr[i].speed);
//     printf("attack is : %d\n",arr[i].attack);
//     printf("tier is : %c\n",arr[i].tier);
// }
// return 0;
// }

// make a database of 20 cricketer whose name and match played and average run scored in the carrer

// #include<stdio.h>
// #include<string.h>
// int main () {
// typedef struct cricketer{
//     char name[50];
//     int matches;
//     float average;
// } cricketer;
// int n;
// printf("no of player is :");
// scanf("%d",&n);
// cricketer arr[n];
// for(int i=0;i<n;i++){
//     printf("enter the name of cricketer :");
//     scanf("%[^\n]s",&arr[i].name);
//     printf("enter the matches played :");
//     scanf("%d",&arr[i].matches);
//     printf("enter the avegage runs :");
//     scanf("%f",&arr[i].average);
// }
// printf("DATA OF CRICKETER IS : \n");
// for(int i=0;i<n;i++){
//     printf("NAME: %s\n",arr[i].name);
//     printf("NO OF MATCHES : %d\n",arr[i].matches);
//     printf("AVERAGE RUNS : %f\n",arr[i].average);
// }
// return 0;
// }


// check if two different database have same value or not 

// #include<stdio.h>r
// int main () {
// typedef struct date{
//     int year;
//     int month;
//     int day;
// } date;
// date arr[2];
// for(int i=0;i<2;i++){
//     printf("value of %d structure",i+1);
//     scanf("%d",&arr[i].year);
//     scanf("%d",&arr[i].month);
//     scanf("%d",&arr[i].day);
// }
// if(arr[0].year==arr[1].year && arr[0].month==arr[1].month && arr[0].day==arr[1].day ){
//     printf("both the data base have same value");
// }else{
//     printf("both the database have different value");
// }
// return 0;
// }

//nested in structure

// #include<stdio.h>
// #include<string.h>
// int main () {
// typedef struct class{
//     int rollno;
//     char name[15];
//     int marks;
// } class;
// typedef struct database{
//     class normal;
//     int regestration;
//     float fee;
// } database;
// int n;
// printf("enter the number of student");
// scanf("%d",&n);
// database a[n];
// for(int i=0;i<n;i++){
//     printf("enter the marks");
//     scanf("%d",&a[i].normal.marks);
//     printf("name of student is ");
//     scanf("%s",&a[i].normal.name);
//     printf("rollno of student is");
//     scanf("%d",&a[i].normal.rollno);
//     printf("fee of student is ");
//     scanf("%f",&a[i].fee);
//     printf("regestration number is ");
//     scanf("%d",&a[i].regestration);
// }
// printf("  DATABASE");
// for(int i=0;i<n;i++){
//     printf("NAME:- %s\n",a[i].normal.name);
//     printf("ROLLNO:- %d\n",a[i].normal.rollno);
//     printf("MARKS:- %d\n",a[i].normal.marks);
//     printf("FEES :-%d\n",a[i].fee);
//     printf("REGESTRATION NO :- %d",a[i].regestration);
//     printf("\n");
// }
// return 0;
// }


//function structure

// #include<stdio.h>
// #include<string.h>
// typedef struct class{
//     char name[20];
//     int rollno;
//     int regestration;
// } class;
// void fun(class a){
//     printf("%d",a.rollno);
//     return;
// }
// int main () {
// class anamika;
// anamika.rollno = 23053415;
// fun(anamika);
// return 0;
// }

//value pass

// #include<stdio.h>
// #include<string.h>
// typedef struct class{
//     char name[20];
//     int rollno;
//     int regestration;
// } class;
// void fun(class a){
//     printf("%d",a.rollno);
//     return;
// }
// void change(class a){
//     a.rollno = 23053417;   //-----value changing through function//
//     printf("rollno is %d",a.rollno);
// }
// int main () {
// class anamika;
// anamika.rollno = 23053415;
// // fun(anamika);
// change(anamika);
// return 0;
// }


//

// #include<stdio.h>
// #include<string.h>
// int main () {
// typedef struct class{
//     char name[20];
//     int rollno;
//     char department[20];
//     char course[20];
//     int joinedyear;
// } class;
// int n;
// printf("enter the number of students");
// scanf("%d",&n);
// class s[n];
// scanf("%c",s[0].department);
// scanf("%c",s[1].department);
// if(s[0].department==s[1].department){
//     printf("both are from same department");
// }else{
//     printf("not in same department");
// }
// return 0;
// }

//pointers

#include<stdio.h>
int main () {
typedef struct person{
int age;
float weight;
} person;
person p1;
p1.age=55;
p1.weight=56.777;


return 0;
}