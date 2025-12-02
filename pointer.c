#include<stdio.h>
#include<stdbool.h>

struct employee_t
{
    int id;
    char* name;
    bool married;
};

void InitEmployee(struct employee_t *emp){
    emp->id= 10;
    emp->name = "Hajo Osman";
    emp->married = false;
}

int main(){
    int x = 10;
 
    int *xPtr = &x;

    printf("x-Value:%d\n", *xPtr);
    printf("x-Address:%p\n", xPtr);

    struct employee_t emp;
    InitEmployee(&emp);

    printf("ID-> %d Name-> %s Married-> %s", emp.id, emp.name, emp.married== true ? "Yes":"False");
}