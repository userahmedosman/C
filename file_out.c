#include<stdio.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
struct dbheader_t
{
    unsigned short version;
    unsigned short count;
};

int main(int argc, char * argv[]){
    printf("\nArgc:%d",argc);
    printf("\nArgv[0]:%s", argv[0]);
    printf("\nArgv[1]:%s", argv[1]);

    if(argc != 2){
        printf("Usage: %s <filename>\n", argv[0]);
        return 0;
    }
    int fd = open(argv[1], O_RDWR | O_CREAT, 0644);

    if(fd == -1){
        perror("open_error");
        return -1;
    }
    struct dbheader_t *data = {0};
    data->count = 10;
    data->version = 1;
    struct stat size = {0};
    write(fd, data, data->count);

    if(fstat(fd, &size)  < 0){
        perror("fstat");
        close(fd);
        return -1;
    }
    
   
    close(fd);
    return 0;
}