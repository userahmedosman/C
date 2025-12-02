#include<stdio.h>
#include<ctype.h>
#include"libname.h"

char * toCapital(char * text){
    if(text == NULL) return NULL;
    for(int x = 0; text[x] != '\0'; x++){
        text[x] = toupper((unsigned char)text[x]);
    }

    return text;
}