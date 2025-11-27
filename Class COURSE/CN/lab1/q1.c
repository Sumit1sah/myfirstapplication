// Wap to demonstrate the structure an access their member by creating a structure to hold student details like name ,roll,mailid,age
#include<stdio.h>
#include<string.h>
struct student{
    char fname[50];
    char sname[50];
    int roll;
    char mailid[100];
    int age;
};
int main () {
    int n;
    printf("Enter the number of student");
    scanf("%d",&n);
    struct student s[n];
    for(int i=0;i<n;i++){
        printf("Enter the  first name of student %d",i+1);
        scanf("%s",s[i].fname);
        printf("Enter the last name of student %d",i+1);
        scanf("%s",s[i].sname);
        printf("Enter the roll of student %d",i+1);
        scanf("%d",&s[i].roll);
        printf("Enter the mailid of student %d",i+1);
        scanf("%s",s[i].mailid);
        printf("Enter the age of student %d",i+1);
        scanf("%d",&s[i].age);
    }
    printf("Student Details:-\n");
    for(int i=0;i<n;i++){
        printf("Details of Student-%d",i+1);
        printf("NAME :- %s %s\n",s[i].fname,s[i].sname);
        printf("ROLL :- %d\n",s[i].roll);
        printf("MAIL_ID :- %s\n",s[i].mailid);
        printf("AGE :- %d\n",s[i].age);
    }
return 0;
}