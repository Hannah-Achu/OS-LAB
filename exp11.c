#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h> 
#include <unistd.h> 
#define BUFFER_SIZE 4096 
int main(int argc, char *argv[]) {
int source_fd, dest_fd;
ssize_t bytes_read, bytes_written;
char buffer[BUFFER_SIZE];
source_fd = open(argv[1], O_RDONLY);
dest_fd = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
while ((bytes_read = read(source_fd, buffer, BUFFER_SIZE)) > 0) {
bytes_written = write(dest_fd, buffer, (size_t)bytes_read);
}

close(source_fd);
close(dest_fd);
printf("File copied successfully.\n");
return 0;
}
