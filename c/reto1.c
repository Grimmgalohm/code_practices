// Primer reto para examen MAC
#include <stdio.h>

int mystrlen(char str []);

int main() {

  char str[] = "Texto con un par de cosas";

  printf("La longitud es: %d\n",mystrlen(str));
  
  return 0;

}

int mystrlen(char str []) {
  int i = 0;
  char *ptr = str;

  while(*(ptr + i) != '\0'){
    i++;
  }
  return i;
  
}
