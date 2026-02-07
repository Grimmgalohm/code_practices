#include <stdio.h>
#include <stdlib.h>

typedef struct {     // 1. Corregido "struct"
    char titulo[50]; // 2. Corregido "char"
    char autor[50];
    float precio;
} Libro;

int main() {
    int num, i;

    printf("Num de libros: ");
    scanf("%d", &num);

    // 3. Reservar el "Índice" (Arreglo de Punteros)
    // Estamos creando un arreglo de "flechas" que apuntarán a los libros
    Libro **libros = (Libro**) malloc(num * sizeof(Libro*));

    // 4. Llenado
    for (i = 0; i < num; i++) { // 5. Corregido "i < num"
        // Reservar la hoja individual para ESTE libro
        libros[i] = (Libro*) malloc(sizeof(Libro));

        printf("Titulo: ");
        scanf("%s", libros[i]->titulo); // 6. Strings no llevan & (ya son direcciones)
        
        printf("Autor: ");
        scanf("%s", libros[i]->autor);

        printf("Precio: ");
        scanf("%f", &libros[i]->precio);
    }

    for (i = 0; i < num; i++) {
      printf("Titulo: %s\n", libros[i]->titulo);
      printf("Autor: %s\n", libros[i]->autor);
      printf("Precio: %f\n", libros[i]->precio);
    }

    // 7. Liberación (De adentro hacia afuera)
    for (i = 0; i < num; i++) {
        free(libros[i]); // Liberas cada libro individual
    }
    free(libros); // Liberas el índice principal

    return 0;
}
