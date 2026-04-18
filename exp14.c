#include <stdio.h>
int main()
{
 int n,bt[20],at[20],ct[10],wt[10],tat[10],done[10]={0};
 int i,count=0,time=0,gantt_p[20],gantt_t[20],g_idx=0;
 float tot_wt=0,tot_tat=0;
 printf("Enter no of process:");
 scanf("%d",&n);
 for(int i=0;i<n;i++)
 {
  printf("P%d Arrival and burst:",i+1);
  scanf("%d %d",&at[i],&bt[i]);}
  printf("\nGantt chart:\n0");
 while (count<n)
 {
  int idx=-1,min_bt=999;
  for(int i = 0;i<n;i++)
  {
   if(at[i]<=time && !done[i] && bt[i]<min_bt)
   {
    min_bt=bt[i];
    idx=i;
    }
  }
if(idx==-1)
{ time++;
continue;
}
time+=bt[idx];
ct[idx]=time;
tat[idx]=ct[idx]-at[idx];
wt[idx]=tat[idx]-bt[idx];
tot_tat+=tat[idx];
tot_wt+=wt[idx];
done[idx]=1;
count++;
gantt_p[g_idx]=idx+1;
gantt_t[g_idx+1]=time;
printf("---P%d---%d|",idx+1,time);
  }


printf("\nProcess\tAT\tBT\tCT\tAT\tWT\n");
for(int i=0;i<n;i++)
{ 
 printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,at[i],bt[i],ct[i],tat[i],wt[i]);
 }
  
printf("\n Avg WT=%.2f,AVG TAT=%.2f\n",tot_wt/n,tot_tat/n);
return 0;
}
   
