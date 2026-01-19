#include <iostream>
using namespace std;

double media(const int v[], int dim) {
    int somma = 0;

    for (int i = 0; i < dim; i++) {
        somma += v[i];
    }

    return static_cast<double>(somma) / dim;
}

int main() {
    int vettore[] = {2, 4, 6, 8};
    int dim = sizeof(vettore) / sizeof(vettore[0]);

    double risultato = media(vettore, dim);

    cout << "la media degli elementi è: " << risultato << endl;

    return 0;
}
