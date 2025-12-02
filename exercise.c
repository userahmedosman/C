#include<stdio.h>
#include<stdlib.h>
#include "leak_detector_c.h"

int * swap(int *input, int size){
  
    int x = 0;
    int *temp  = malloc(size * sizeof(int));
    if(temp == NULL){
      printf("Allocation failed.");
      return NULL;
    }
    while (x < size){
        temp[x] = input[size - 1 - x];
        x++;
    }
  //   printf("\nTemp:");
  // for(size_t i = 0; i < 5; i++){
  //   printf(" %d ", temp[i]);
  // }
  input = temp;
   return input;
}
int main(){
  int *input = malloc(10 * sizeof(int));

  for(size_t i = 0; i < 10; i++){
    input[i] = i;
  }

  printf("\nOriginal:");
  for(size_t i = 0; i < 10; i++){
    printf(" %d ", input[i]);
  }
  
  free(input);

  input = swap(input, 10);
    
  if(input != NULL){
    printf("\nSwaped: ");
    for(size_t i = 0; i < 10; i++){
    printf(" %d ", input[i]);
  }

  }
  free(input);
  atexit(report_mem_leak);
    return 0;
}