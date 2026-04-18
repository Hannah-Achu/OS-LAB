#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
int main(int argc, char *argv[]) {
int source_fd, dest_fd;
char ch;
off_t filesize;
source_fd = open(argv[1],O_RDONLY);
dest_fd = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
filesize=lseek(source_fd,0,SEEK_END);
for(int i =filesize-1;i>=0;i--)
{
 lseek(source_fd,i,SEEK_SET);
 read(source_fd,&ch,1);
 write(dest_fd,&ch,1);
}
printf("fILE COPIED SUCCESSFULLY");
close(source_fd);
close(dest_fd);
return 0;
}

