#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int clave = arr[i];   // elemento a insertar
        int j = i - 1;

        // mover elementos mayores a la derecha
        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            j--;
        }

        // insertar en su posición correcta
        arr[j + 1] = clave;
    }
}

void imprimir(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {5, 2, 4, 1, 3};
    int n = 5;

    insertionSort(arr, n);

    imprimir(arr, n);

    return 0;
}