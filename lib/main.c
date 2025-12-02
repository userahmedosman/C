#include<stdio.h>
#include<ctype.h>
#include"libname.h"

int main(){
    char  name[] = "This is the string"; 

    printf("Original: %s\n", name);
   
    printf("My name capital: %s\n",  toCapital(name));
}