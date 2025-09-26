#include <stdio.h>
#include <string.h>

int main() {
    char id[20], nombre[50];
    int stock = 0, opcion = 0, cantidad = 0;
    float precio = 0, ganancias = 0;
    char c;

    // Registro del producto
    printf("\n==============================\n");
    printf("     REGISTRO DE PRODUCTO     \n");
    printf("==============================\n\n");

    do {
        printf("Ingrese el ID del producto: ");
        fgets(id, sizeof(id), stdin);
        id[strcspn(id, "\n")] = '\0';

        int len = strlen(id), espacios = 0;
        for (int i = 0; i < len; i++) {
            if (id[i] != ' ') {
                espacios = 1;
                break;
            }
        }
        if (len == 0 || espacios == 0) {
            printf("Error: el ID no puede estar vacío ni tener solo espacios.\n");
        }
    } while (strlen(id) == 0 || strspn(id, " ") == strlen(id));

    do {
        printf("Ingrese el nombre del producto: ");
        fgets(nombre, sizeof(nombre), stdin);
        nombre[strcspn(nombre, "\n")] = '\0';
        if (strlen(nombre) == 0 || strspn(nombre, " ") == strlen(nombre)) {
            printf("Error: el nombre no puede estar vacío ni tener solo espacios.\n");
        }
    } while (strlen(nombre) == 0 || strspn(nombre, " ") == strlen(nombre));

    while (1) {
        printf("Ingrese el stock actual: ");
        if (scanf("%d%c", &stock, &c) != 2 || c != '\n' || stock < 0) {
            printf("Error: ingrese un número entero mayor o igual a 0.\n");
            while (getchar() != '\n');
        } else {
            break;
        }
    }

    while (1) {
        printf("Ingrese el precio del producto: ");
        if (scanf("%f%c", &precio, &c) != 2 || c != '\n' || precio <= 0) {
            printf("Error: ingrese un número decimal mayor a 0.\n");
            while (getchar() != '\n');
        } else {
            break;
        }
    }

    // Menú
    do {
        printf("\n==============================\n");
        printf("              MENU            \n");
        printf("==============================\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Ver información\n");
        printf("4. Ver ganancias\n");
        printf("5. Salir\n");
        printf("==============================\n");

        while (1) {
            printf("Seleccione una opción: ");
            if (scanf("%d%c", &opcion, &c) != 2 || c != '\n' || opcion < 1 || opcion > 5) {
                printf("Error: ingrese un número del 1 al 5.\n");
                while (getchar() != '\n');
            } else {
                break;
            }
        }

        switch (opcion) {
            case 1:
                while (1) {
                    printf("Ingrese la cantidad a vender: ");
                    if (scanf("%d%c", &cantidad, &c) != 2 || c != '\n' || cantidad <= 0) {
                        printf("Error: ingrese un número positivo.\n");
                        while (getchar() != '\n');
                    } else {
                        break;
                    }
                }
                if (cantidad > stock) {
                    printf("Error: no hay suficiente stock.\n");
                } else {
                    stock -= cantidad;
                    ganancias += cantidad * precio;
                    printf("Venta realizada. Stock restante: %d\n", stock);
                }
                break;

            case 2:
                while (1) {
                    printf("Ingrese la cantidad a agregar: ");
                    if (scanf("%d%c", &cantidad, &c) != 2 || c != '\n' || cantidad <= 0) {
                        printf("Error: ingrese un número positivo.\n");
                        while (getchar() != '\n');
                    } else {
                        break;
                    }
                }
                stock += cantidad;
                printf("Stock actualizado: %d\n", stock);
                break;

            case 3:
                printf("\n==============================\n");
                printf("  INFORMACIÓN DEL PRODUCTO\n");
                printf("==============================\n");
                printf("ID: %s\n", id);
                printf("Nombre: %s\n", nombre);
                printf("Stock disponible: %d\n", stock);
                printf("Precio unitario: %.2f\n", precio);
                break;

            case 4:
                printf("\nGanancias acumuladas: %.2f\n", ganancias);
                break;

            case 5:
                printf("\nSaliendo del programa...\n");
                break;
        }

    } while (opcion != 5);

    return 0;
}
