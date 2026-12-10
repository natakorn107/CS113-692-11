#include <stdio.h>
int main()
{ 
  int amount = 50;
  //-------------------
  int bank50 = 0;
  int bank20 = 0;
  int bank5 = 0;
  int bank1 = 0;
  
  while (amount >= 1) {
    if (amount >= 50) {
      bank50 += 1;
      amount -= 50;
    } else if (amount >= 20) {
      bank20 += 1;
      amount -= 20;
    } else if (amount >= 5) {
      bank5 += 1;
      amount -= 5;
    } else if (amount >= 1) {
      bank1 += 1;
      amount -= 1;
    }
  }
  printf("1: %d\n5: %d\n20: %d\n50: %d\n", bank1, bank5, bank20, bank50);

  return 0;
}