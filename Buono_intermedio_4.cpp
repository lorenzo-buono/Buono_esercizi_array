
#include <iostream>
using namespace std;

bool cerca(const int v[], int dim, int x) {
    for (int i = 0; i < dim; i++) {
        if (v[i] == x) {
            return true;
        }
    }
    return false;
}

int intersezione(const int v[], int dimV,
                 const int t[], int dimT,
                 int dst[], int dimDst) {

    int count = 0;

    for (int i = 0; i < dimV; i++) {
        if (cerca(t, dimT, v[i]) && !cerca(dst, count, v[i])) {
            if (count < dimDst) {
                dst[count] = v[i];
                count++;
            } else {
                return count;
            }
        }
    }
    return count;
}

int main() {

    int v[] = {5, 9, 3, 12};
    int t[] = {7, 3, 5, 5, 6, 14};

    int dimV = 4;
    int dimT = 6;

    int dst[10];
    int dimDst = 10;

    int n = intersezione(v, dimV, t, dimT, dst, dimDst);

    cout << "elementi dell'intersezione: ";
    for (int i = 0; i < n; i++) {
        cout << dst[i] << " ";
    }

    cout << endl;
    cout << "numero di elementi inseriti: " << n << endl;

    return 0;
}