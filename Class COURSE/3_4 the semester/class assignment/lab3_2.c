#include<stdio.h>
#include<stdlib.h>
void addition(int [],int [],int ,int);
int main()
{
    int n;
    printf("Enter the highest degree of the polynomial 1 : ");
    scanf("%d",&n);
    int m;
    printf("Enter the highest degree of the polynomial 2 : ");
    scanf("%d",&m);
    int a[100];
    int b[100];
    for (int i = 0; i < 100; i++)
    {
        a[i]=0;
        b[i]=0;
    }
    
    printf("Example of a polynomial : x^2+x-12\n");
    printf("If any degree has a value of zero, Enter ZERO(0)\n");
    printf("Enter polynomial 1 value from lowest to highest degree : \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Polynomial 1 : ");
    for (int i = 0; i < n; i++)
    {
        printf("%d",a[i]);
    }
    printf("Enter polynomial 2 value from lowest to highest degree : \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&b[i]);
    }
    printf("Polynomial 2 : ");
    for (int i = 0; i < m; i++)
    {
        printf("%d",b[i]);
    }
    addition(a,b,m,n);
    printf("\n");
}

void addition(int a[],int b[],int m,int n)
{  
    if(m>n)
    {
        int c[100];
        for (int i = 0; i < (m); i++)
        {
            c[i]=a[i]+b[i];
        }
        printf("\n");
        for (int i = 0; i < (m); i++)
        {
            printf("%d*x^%d + ",c[i],i);
        }
    }
    else if(m==n)
    {
        int c[100];
        for (int i = 0; i < (n); i++)
        {
            c[i]=a[i]+b[i];
        }
        printf("\n");
        for (int i = 0; i < (n); i++)
        {
            printf("%d*x^%d + ",c[i],i);
        }
    }
    else if(m<n)
    {
        int c[100];
        for (int i = 0; i < (n); i++)
        {
            c[i]=a[i]+b[i];
        }
        printf("\n");
        for (int i = 0; i < (n); i++)
        {
            printf("%d*x^%d + ",c[i],i);
        }
    }
}