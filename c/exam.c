// Examen numero 1 Prácitca
#include <stdio.h>

void recorre(int array[]);

int main() {

  int int_arr[] = {1,3,5,12,19,4,2,2,12};
  recorre(int_arr);
  
  return 0;
}

void recorre(int array []) {
  int i;
  int *ptr = array;
  for(i=0; i<=sizeof(ptr); i++) {
    printf("Posiciones: %d \n", *(array + i));
  }
}
