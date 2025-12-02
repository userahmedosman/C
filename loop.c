#include<stdio.h>

#define MAX_INT 10

int main(){
int i = 0;
int Ids[MAX_INT] = {0};

for(i = 0; i < MAX_INT; i++){
    Ids[i] = i * Ids[i];
    printf("%d:%d\n", i, Ids[i]);
    i++;
}

i= 0;

while(i < MAX_INT)
{
    Ids[i] = i  + i* Ids[i];
    printf("%d:%d\n", i, Ids[i]);
    i++;
}
i = 0;
do
{
    Ids[i] = i*i+Ids[i];
    printf("%d:%d\n", i, Ids[i]);
    i++;
} while (i < MAX_INT);

    return 0;
}