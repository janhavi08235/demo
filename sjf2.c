#include<stdio.h>

int main(){
int n,at[10],bt[10],tat[10],ct[10],wt[10],sum,i,j,k;
int completed[10]={0},count=0,pos;
float totaltat=0,totalwt=0;

printf("\n enter the number of process:");
scanf("%d",&n);

printf("\n enter the arrival time and burst time of processes:");

for(i=0;i<n;i++){
printf("\n enter the arrival time[%d]",i+1);
scanf("%d",&at[i]);

printf("\n enter the burst time[%d]",i+1);
scanf("%d",&bt[i]);
}

//completion time
sum=0;

while(count<n){

pos=-1;

//find shortest burst time among arrived processes
for(i=0;i<n;i++){

if(completed[i]==0 && at[i]<=sum){

if(pos==-1 || bt[i]<bt[pos]){
pos=i;
}

}
}

//if no process has arrived
if(pos==-1){
sum++;
}
else{

sum=sum+bt[pos];

ct[pos]=sum;

completed[pos]=1;

count++;
}
}

//tat
for(k=0;k<n;k++){
tat[k]=ct[k]-at[k];
totaltat=totaltat+tat[k];
}

//wt
for(k=0;k<n;k++){
wt[k]=tat[k]-bt[k];
totalwt=totalwt+wt[k];
}

printf("\nProcesse\tAT\tBT\tCT\tTAT\tWT\n\n\n");

for(i=0;i<n;i++){
printf("\n%d\t %d\t %d\t %d\t %d\t %d\t\n",
i+1,at[i],bt[i],ct[i],tat[i],wt[i]);
}

printf("\naverage turn around time is=%f",totaltat/n);
printf("\naverage wait time is=%f",totalwt/n);

return 0;
}

