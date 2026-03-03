#include <stdio.h>

int main(void){

  float fahr, celsius;
  float lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;
  fahr = lower;
  printf("celsius      Fahrenheit\n");
  while (fahr <= upper) {
    celsius = (5.0 / 9.0) * (fahr - 32.0);
    printf("%7.0f\t%15.1f\n", fahr, celsius);
    fahr = fahr + step;
  }
  return 0;
}
