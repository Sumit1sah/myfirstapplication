#include<stdio.h>
int main()
{
    int a=0,b=0,count,z=0;
    int nz=0;
    
    printf("enter row size  ");
    scanf("%d",&a);
    printf("enter column size  ");
    scanf("%d",&b);
    int arr[a][b];
    printf("enter the elements of matrix\n");
    for (int i=0;i<a;i++)
{
    for (int j=0;j<b;j++)
   {
    scanf("%d",&arr[i][j]);
   }

}

 for (int i=0;i<a;i++)
{
    for (int j=0;j<b;j++)   
  {
    printf("%d  ",arr[i][j]);
  }
printf("\n");
}
printf("\n");
for (int i=0;i<a;i++)
{
    for (int j=0;j<b;j++)   
  {
    if (arr[i][j]==0)
   { z++;}
    else
    {nz++;}
  }
}
  int s[nz+1][3];
  s[0][0]=a;
  s[0][1]=b;
  s[0][2]=nz;


int k=1;
for (int i=0;i<3;i++)
{
    for (int j=0;j<3;j++)
    {
        if(arr[i][j]!=0)
        {
 s[k][0]=i;
            s[k][1]=j;
            s[k][2]=arr[i][j];
            k++;

        }
    }
}
printf("\n");
for (int i=0;i<nz+1;i++)
{
    for (int j=0;j<3;j++)   
  {
    printf("%d  ",s[i][j]);
  }
printf("\n");
}
printf("\n");

}