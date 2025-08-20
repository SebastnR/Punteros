#include <iostream>
using namespace std;

// Función que toma dos apuntadores a enteros y calcula su suma
int calcularSuma(int *ptr1, int *ptr2) {
    // Obtenemos los valores almacenados en las direcciones de memoria
    return *ptr1 + *ptr2;
}

int main() {
    int valorA, valorB; // Variables para almacenar los valores

    // Solicitamos los datos al usuario
    cout << "Proporcione el primer valor: ";
    cin >> valorA;
    cout << "Proporcione el segundo valor: ";
    cin >> valorB;

    // Llamamos a la función pasando las direcciones de las variables
    int resultadoFinal = calcularSuma(&valorA, &valorB);

    // Mostramos el resultado de la operación
    cout << "El resultado de sumar " << valorA << " y " << valorB << " es: " << resultadoFinal << endl;

    return 0;
}