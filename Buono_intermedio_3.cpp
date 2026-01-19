#include <iostream>
using namespace std;

void passoindietro(int v[], int n) {
    for (int i = 0; i < n-1; i++) {
        v[i] = v[i + 1];
    }
    v[n-1] = 0;
}

int main() {
    int n;
    cout<<"scegli la dimensione dell'array: ";
    cin >> n;
    int v[n];
    for (int i = 0; i < n; i++) {
        cout<<"scegli i valori dell'array"<<endl;
        cin >> v[i];
    }

    passoindietro(v, n);

    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }

    return 0;
}
