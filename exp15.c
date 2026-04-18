#include <stdio.h>
int main()
{
 int n,tq,i,time=0,rem_bt[10],done;
 int at[20],bt[20];
 int wt[20],tat[20];
 float total_wt=0,total_tat=0;
 printf("Enter the number of process:");
 scanf("%d",&n);
 for(int i=0;i<n;i++)
 {
  printf("P%d Arrival and burst:",i+1);
  scanf("%d %d",&at[i],&bt[i]);
  rem_bt[i]=bt[i];}
  printf("Enter the time quantum:");
  scanf("%d",&tq);
  printf("\nGantt chart:\n");
 do
 {
  done =1;
  for(int i=0;i<n;i++)
  { 
  if(rem_bt[i]>0)
  {
   done=0;
   if(rem_bt[i]>tq)
   {
    time+=tq;
    rem_bt[i]-=tq;}
    else{
    time+=rem_bt[i];
    
    
    tat[i]=time-at[i];
    total_tat+=tat[i];
    wt[i]=tat[i]-bt[i];
    total_wt+=wt[i];
    rem_bt[i]=0;
    }
    printf("---P%d---%d",i+1,time);}}
    }while(!done);
 printf("\nProcess\tAT\tBT\tTAT\tWT\n");
for(int i=0;i<n;i++)
{ 
 printf("P%d\t%d\t%d\t%d\t%d\n",i+1,at[i],bt[i],tat[i],wt[i]);
 }
  
    printf("\n Avg WT=%.2f,AVG TAT=%.2f\n",total_wt/n,total_tat/n);
return 0;
}
   
