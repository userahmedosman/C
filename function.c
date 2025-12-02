#include<stdio.h>

int add(int a, int b){
    int c =  a  + b;

    return c;
}

void sub( int x, int b){
    int c = x  - b;
    printf("\nx - b = %d\n", c);
}
int main(){
int x = add(10, 10);
printf("X = %d", x);

sub(x, 5);
    return 0;
}