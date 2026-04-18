#include <stdio.h>
int main()
{
    int n, i, time = 0,completed=0,high;
    int at[20],bt[20], wt[20], tat[20],ct[i],rt[20],pr[20],check=9999;
    int finish_time, shortest;
    float avg_wt = 0, avg_tat = 0;
     printf("Enter number of processes: ");
    scanf("%d", &n);
    printf("Enter Arrival Time, Burst Time and Priority for each process:\n");
    for (i = 0; i < n; i++)
    {
        printf("P%d: ", i+1);
        scanf("%d%d%d",&at[i],&bt[i],&pr[i]);
        rt[i] = bt[i];
    }
    int gantt[100];
    int k=0;
    while(completed<n){
    high = 10000;
    shortest = -1;
    for (int i = 0; i < n; i++){
     if(at[i]<=time && rt[i] > 0 && pr[i]< high){
      high = pr[i];
      shortest = i;
      }
      }
       if(shortest == -1){
    gantt[k++] == -1;
      time++;
      continue;
      }
    gantt[k++] = shortest;
    rt[shortest]--;
    time++;
    
    if(rt[shortest] ==0 ){
    completed++;
    finish_time = time;
    
    ct[shortest] = finish_time;
    tat[shortest] = ct[shortest] - at[shortest];
    wt[shortest] = tat[shortest] - bt[shortest];
     avg_wt += wt[shortest];
     avg_tat += tat[shortest];
     }
     }
    printf("\nGantt Chart:\n|");
   
     for (i = 0; i < k; i++){
     if(gantt[i] == -1)
     printf("Idle|");
     else 
     if (check!=gantt[i]+1) {
     printf(" %d|",i);
     printf("P%d|", gantt[i]+1);
     
     check = gantt[i]+1; } }
      printf(" %d|",i);
  printf("\n");
  
     printf("\nProcess\tAT\tBT\tPR\tWT\tTAT\n");
    for (i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",i+1,at[i], bt[i],pr[i],wt[i], tat[i]);

    printf("\nAverage Waiting Time = %.2f", avg_wt / n);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat / n);

    return 0;
}
