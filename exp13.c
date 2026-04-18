#include <stdio.h>
struct Process {
int pid; 
int at; 
int bt;
int ct; 
int tat; 
int wt; 
};

void sortByArrival(struct Process p[], int n) {
struct Process temp;
for (int i = 0; i < n - 1; i++) {
for (int j = 0; j < n - i - 1; j++) {
if (p[j].at > p[j + 1].at) {
temp = p[j];
p[j] = p[j + 1];
p[j + 1] = temp;
}
}
}
}
int main() {
int n;
float total_wt = 0, total_tat = 0;
printf("Enter total number of processes: ");
scanf("%d", &n);
struct Process p[n];
for (int i = 0; i < n; i++) {p[i].pid = i + 1;
printf("Enter arrival time and burst time for P%d: ", p[i].pid);
scanf("%d %d", &p[i].at, &p[i].bt);
}
sortByArrival(p,n);
int current_time = 0;
for (int i = 0; i < n; i++) {
if (current_time < p[i].at) {
current_time = p[i].at;
}
p[i].ct = current_time + p[i].bt;
p[i].tat = p[i].ct - p[i].at;
p[i].wt = p[i].tat - p[i].bt;
total_wt += p[i].wt;
total_tat += p[i].tat;
current_time = p[i].ct;
printf("P%d|%d|",p[i].pid,p[i].ct);
}
printf("\nTABLE:\n");
printf("\nprocess no\tarrival time\tburst time\tcompletion time\twaiting time\tturnaround time\n");
for (int i = 0; i < n; i++) {
printf("\nP%d\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n",p[i].pid,p[i].at,p[i].bt,p[i].ct,p[i].wt,p[i].tat);}
printf("\n Avg WT=%.2f,AVG TAT=%.2f\n",total_wt/n,total_tat/n);
return 0;
}
