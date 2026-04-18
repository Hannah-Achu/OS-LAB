#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>
int main()
{
 int p=fork();
 if(p<0)
 { printf("process creating failed");
   }
 else if(p==0)
 {
 printf("child process created %d \n",getpid());
 sleep(4);
 }
 else
 { 
  wait(NULL);
  printf("parent process created %d \n",getpid());
   }
 return 0;
}
  

