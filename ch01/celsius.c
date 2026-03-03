#include <stdio.h>

int main(void){
  
  float upper, lower, step, fahr, celsius;
  lower = 0;
  upper = 300;
  step = 20;

  celsius = lower;
  while (celsius  <= upper){
    fahr = (celsius * (9.0/5.0)) + 32; 
    printf("%6.0f %6.1f\n", celsius, fahr);
    celsius += step;
  }

  return 0;
}
