#include<stdio.h>
void KMCST(int w,int n,int a[]){
    int i;
    int cost;
    int q;
    for(int j=1;j<n;j++){
        a[j]=-1;
        i=0;
        cost=0;
    }
    while(i<(n-1)&&(q!=NULL)){
        extractmin(q);
        j=find(u);
        k=find(v);
        if(j!=k){
            i=i+1;
            union(j,k);
            int t1[i]=u;
            int t2[i]=v;
        }
    }
    if(i!=n-1){
        printf("NO spanning tree");
        return false;
    }else{
        for(i=0;i<n;i++){
            printf("%d --> %d \n",t1[i],t2[i])
            
        }
        return cost;
    }
}
int main () {
int n;
printf("Enter the number of vertices");
scanf("%d",&n);
int a[n];
printf("ENter the cost of vertices");
for(int i=0;i<n;i++){
    scanf("%d",a[i]);
}

return 0;
}