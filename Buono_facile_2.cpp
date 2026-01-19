#include <iostream>
using namespace std;
int confronta( int v[], int dim1, int t[], int dim2 ) {
    if (dim1 != dim2) {
        return -1;

    }
    for (int i = 0; i < dim1; i++) {
        if (v[i] != t[i]) {
            return 0;
        }
    }
    return 1;

}
int main() {

    int dim1, dim2, funzione;
    cout << "inserisci la dimensione del primo vettore: ";
    cin >> dim1;
    cout << "inserisci la dimensione del secondo vettore: ";
    cin >> dim2;
    int v[dim1];
    int t[dim2];
    for (int i = 0; i < dim1; i++) {
        cout << "inserisci i valori del primo vettore: ";
        cin >> v[i];
    }
    for (int i = 0; i < dim2; i++) {
        cout << "inserisci i valori del secondo vettore: ";
        cin >> t[i];
    }
    funzione = confronta(v, dim1, t, dim2);
    cout << funzione;
}