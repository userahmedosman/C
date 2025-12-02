#include<stdio.h>
#include<stdlib.h>

  struct students_t
{
    int id;
    char *name;
};

void initStudent(struct students_t *s){
     s->id = 1;
    s->name =  "HAJO";
}
int main(){
    int n = 4;
 
    struct students_t *student = malloc(sizeof(struct students_t)*n);
    initStudent(student);
    if(student == NULL){
        printf("NULL pointer");
        return -1;
    }
    printf("%s", student->name);
    free(student);

    student = NULL;
    return 0;
}