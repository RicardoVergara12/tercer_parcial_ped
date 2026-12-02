
#include <iostream>
using namespace std;

int EncontrarMaximo(int datos[], int n, int indice = 0) {
    // caso base
    if (indice == n - 1) {
        return datos[indice];
    }

    // unica llamada recursiva
    int mayorResto = EncontrarMaximo(datos, n, indice + 1);

    return (datos[indice] > mayorResto) ? datos[indice] : mayorResto;
}

int main() {
    int datos[] = {15, 8, 32, 21, 45, 12};
    int n = sizeof(datos) / sizeof(datos[0]);

    cout << "Maximo: " << EncontrarMaximo(datos, n) << endl;

    return 0;
}


