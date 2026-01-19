#include <iostream>
using namespace std;

bool isPalindromo(int v[], int dim) {

    for (int i = 0 ; i <= dim; i++) {
        if (v[i] != v[dim - i - 1]) {
            return false;
        }
        return true;
    }
}
int main() {
    int dim;
    cout << "inserisci la lunghezza del vettore"<<endl;
    cin >> dim;

    int v[dim];
    cout << "inserisci i valori del vettore"<<endl;
    for (int i = 0; i < dim; i++) {

        cin >> v[i];
    }
    if (isPalindromo(v, dim)) {
        cout<<1<<endl;
    }
    else {
        cout<<0<<endl;
    }
    return 0;
}