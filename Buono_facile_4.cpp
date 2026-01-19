#include <iostream>
using namespace std;

// Funzione che calcola la somma degli elementi di un vettore
int somma(const int v[], int dim) {
    int totale = 0;
    for (int i = 0; i < dim; i++) {
        totale += v[i];  // aggiunge l'elemento corrente al totale
    }
    return totale;
}

int main() {
    int vettore[] = {1, 2, 3, 4, 5};

    int dim = sizeof(vettore) / sizeof(vettore[0]);

    int risultato = somma(vettore, dim);

    cout << "la somma degli elementi è: " << risultato << endl;

    return 0;
}
