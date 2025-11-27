#include<stdio.h>
int main () {
int process []={1,2,3,4};
int at[]={0,1,2,3};
int n=sizeof process/sizeof process[0];
int bt_time[]={10,10,10,10};
int ct[n];
// for completion time 
   
for(int i=0;i<n;i++){
    ct[0]=0+bt_time[0];
    ct[i+1]=ct[i]+bt_time[i+1];
}
//for tat
int tat[n];
for(int i=0;i<n;i++){
    tat[i]=ct[i]-at[i];
}
// for wt
int wt[n];
for(int i=0;i<n;i++){
    wt[i]=tat[i]-bt_time[i];
}
// printing 
printf("PID AT BT CT TAT WT \n");
for(int i=0;i<n;i++){
    printf("%d   %d  %d %d  %d  %d \n",process[i] ,at[i] ,bt_time[i], ct[i],tat[i],wt[i] );
}
float total_wt=0;
for(int i=0;i<n;i++){
total_wt=total_wt+wt[i];
}
printf("Average wt time is %f",total_wt/n);
return 0;
}