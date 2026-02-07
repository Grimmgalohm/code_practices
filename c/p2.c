// Ejercicio 2
#include <stdio.h>

void intercambio(int *a, int *b);

int main() {

  int a = 10;
  int b = 20;

  int *pa = &a;
  int *pb = &b;

  printf("Variables originales\n");
  printf("A: %d\n", a);
  printf("A: %d\n", b);

  printf("Variables intercambiadas\n");
  intercambio(pa, pb);
  
  return 0;
  
}

void intercambio(int *a, int *b) {
  int c = *a;
  *a = *b;
  *b = c;

  printf("This cant be ok: %d\n", *a);
  printf("This cant be ok: %d\n", *b);

  // Ok it changed but it has to be a better way to do it.

}
