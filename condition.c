#include<stdio.h>
#include<string.h>

#define DEBUG


int main(){
 int answer;

   printf("Give me the number: ");
   scanf("%d", &answer);

 if(answer == 50){
    printf("You got it the number is %d",  answer);
 } else if(answer > 100){
      printf("Lost in posotive hole");
 } else if (answer < 0){
    printf("Lost on negative hole");
 } else if (answer < 50 && answer >= 0){
    printf("go upp");
 } else if (answer > 50 &&  answer <= 100){
    printf("go down");
 }
    return 0;
}