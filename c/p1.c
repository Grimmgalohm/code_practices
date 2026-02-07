// C Practice for MAC exam
#include <stdio.h>

int main(){
  // 1. Se crean las variables, se les asigna un espacio en la memoria que es lo que queremos retornar
  int integer;
  float flotante;
  char charset;

  // Asignamos las variables a un puntero (tipado según el tipo de variable al que vamos a apuntar) y lo referenciamos con *variable
  // Luego asignamos el & seguido del nombre de nuestra variable primera, con lo que solicitamos que nos regrese la dirección de la variable original
  int *pint = &integer;
  float *pfloat = &flotante;
  char *pchar = &charset;
  //Imprimimos
  printf("Dirección del entero: %p \n",pint);
  printf("Dirección del flotante: %p \n", pfloat);
  printf("Dirección del charset: %p \n", pchar);
  
  return 0;
}
