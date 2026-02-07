//Programa 3: Uso de malloc y free
#include <stdlib.h>
#include <stdio.h>

int main() {
  int n, i, sum;
  
  printf("Cuantos numeros vas a ingresar al arreglo?\n");
  scanf("%d",&n);
  
  int *ptr = (int*) malloc(n * sizeof(int));

  for(i=0; i<n; i++) {
    printf("Ingresa el elemento #%d\n",i+1);
    scanf("%d", &*(ptr + i));
    printf("\n");
  }

  for(i=0; i<n; i++) {
    sum += *(ptr + i);
  }

  printf("El promedio de la suma de numeros es: %d\n", sum/n);

  free(ptr);
  
  return 0;
}
