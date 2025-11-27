#include<stdio.h>
#include<stdlib.h>
void sparse(int a[][100],int m,int n);
void addition(int a[][100], int b[][100], int r, int c);
int main()
{
    int r,c;
    printf("Enter row and column size of array 1 : ");
    scanf("%d %d",&r,&c);
    int a[100][100];
    printf("Enter array elements below : \n");
    for(int i=0;i<r;i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int b[100][100],m,n;
    printf("Enter row and column size of array 1 : ");
    scanf("%d %d",&m,&n);
    printf("Enter array elements below : \n");
    for(int i=0;i<m;i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n");
    if(m==r && n==c)
    {
        addition(a,b,r,c);
    }
}

void sparse(int a[][100],int r, int c)
{
    int count=0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if(a[i][j]!=0)
            {
                count++;
            }
        }
        
    }
    int k=0;
    int matrix[3][count];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if(a[i][j]!=0)
            {
                matrix[0][k]=i;
                matrix[1][k]=j;
                matrix[2][k]=a[i][j];
                k++;
            }
        }
        
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < count; j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");  
    }
}
void addition(int a[][100], int b[][100], int r, int c)
{
    for(int i=0;i<r;i++)
    {
        for (int j = 0; j < c; j++)
        {
            a[i][j]=a[i][j]+b[i][j];
        }  
    }
    sparse(a,r,c);
}