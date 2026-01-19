#include <iostream>
using namespace std;

void copia(int v1[], int dim1, const int v2[], int dim2) {
    int limite = (dim1 < dim2) ? dim1 : dim2;

    for (int i = 0; i < limite; i++) {
        v1[i] = v2[i];
    }
}
int main() {
    int dim1, dim2;
    cout << "inserisci la dimensione del primo vettore: ";
    cin >> dim1;
    cout << "inserisci la dimensione del secondo vettore: ";
    cin >> dim2;
    for (int i = 0; i < dim1; i++) {
        cout << "inserisci i valori del primo vettore: ";
        cin >> a[i];
    }
    for (int i = 0; i < dim2; i++) {
        cout << "inserisci i valori del secondo vettore: ";
        cin >> b[i];
    }
    copia(a, dim1, b, dim2);

    for (int i = 0; i < dim1; i++) {
        cout << a[i] << " ";
    }

    return 0;
}