#include <iostream>
using namespace std;


int cerca(const int v[], int dim, int x) {
    for (int i = 0; i < dim; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int vettore[] = {3, 7, 1, 9, 5};
    int dim = sizeof(vettore) / sizeof(vettore[0]);
    int x = 9;

    int posizione = cerca(vettore, dim, x);

    if (posizione != -1) {
        cout << "valore trovato in posizione: " << posizione << endl;
    } else {
        cout << "valore non trovato nel vettore" << endl;
    }

    return 0;
}
