#include<stdio.h>


int main(int args, char * argv[]){
    unsigned int usi = 145236;

    int si = (int)usi;  // same casting

    short sh = 200;
    int unsh = (int)sh;

    float fl = 3.51l;
    short unfl = (short)fl;
    return 0;
}