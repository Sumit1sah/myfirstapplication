#include<stdio.h>
void sort(int at[],int p[],int bt[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (at[j] > at[j + 1]) {
                int temp = at[j];
                int pemp=p[i];
                int bemp=bt[i];
                at[j] = at[j + 1];
                bt[j]=bt[j+1];
                p[j]=p[j+1];
                at[j + 1] = temp;
                bt[j+1]=bemp;
                p[j+1]=pemp;
            }
        }
    }
}
int main () {
int n;
printf("enter the no of process ");
scanf("%d",&n);
int p[n];
printf("Enter the process no");
for(int i=0;i<n;i++){
    scanf("%d",&p[i]);
}
int at[n];
printf("Enter the arrival time of process");
for(int i=0;i<n;i++){
    scanf("%d",&at[i]);
}

int bt[n];
printf("Enter the brust time of process");
for(int i=0;i<n;i++){
    scanf("%d",&bt[i]);
}
printf("PNO AT BT \n");
for(int i=0;i<n;i++){
    printf("%d   %d  %d\n",p[i],at[i],bt[i]);
}
//-->sort
printf("\n");
sort(at,p,bt,n);

for(int counter=0;;counter++){
    
}
printf("PNO AT BT \n");
for(int i=0;i<n;i++){
    printf("%d   %d  %d\n",p[i],at[i],bt[i]);
}

return 0;
}