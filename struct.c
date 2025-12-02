#include<stdio.h>
#include<stdbool.h>
#define MAXINT 32

struct employees_t {
int id;
char firstname[64];
char lastname[64];
float income;
bool ismanager;
};

int main(){

    struct  employees_t emp;




    printf("ID:%d -> FirstName:%s -> LastName:%s -> Salary:%f -> IsManager:%s", emp.id, emp.firstname, emp.lastname, emp.income, emp.ismanager == true ? "Yes" : "False");
    printf("\nStructSize:%d bite", sizeof(emp));
    return 0;
}