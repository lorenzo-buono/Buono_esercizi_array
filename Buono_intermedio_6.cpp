
#include <iostream>
using namespace std;

bool cerca( int v[], int lunghezza_vettore, int x ) {

    bool presente = false;

    for ( int i = 0; i < lunghezza_vettore and !presente; i++ ) {
        if ( x == v[i] ) {
            presente = true;
        }
    }

    return presente;
}

int differenza( int v[], int lunghezzaV, int t[], int lunghezzaT, int dst[], int lunghezzaDst ) {

    int elementi = 0;
    int indiceDst = 0;
    bool trovato = false;

    for ( int i = 0; i < lunghezzaV; i++ ) {
        trovato = cerca( t, lunghezzaT, v[i] );

        if ( trovato == false ) {
            trovato = cerca( dst, lunghezzaDst, v[i] );

            if ( trovato == false ) {
                elementi++;

                dst[indiceDst] = v[i];

                indiceDst++;
            }
        }
    }


    return elementi;
}

int main () {

    int lunghezzaV;
    int lunghezzaT;

    do {
        cout << "inserisci la lunghezza del primo vettore: ";
        cin >> lunghezzaV;

        if ( lunghezzaV <= 0 ) {
            cout << "inserisci un valore maggiore di 0. Riprova!" << endl;
        }
    } while ( lunghezzaV <= 0 );

    do {
        cout << "inserisci la lunghezza del secondo vettore: ";
        cin >> lunghezzaT;

        if ( lunghezzaT <= 0 ) {
            cout << "inserisci un valore maggiore di 0. Riprova!" << endl;
        }
    } while ( lunghezzaT <= 0 );

    int vettoreV[lunghezzaV];
    int vettoreT[lunghezzaT];
    cout << "inserisci il contenuto del primo vettore: " << endl;

    for ( int i = 0; i < lunghezzaV; i++ ) {
        cout << "elemento " << i + 1 << ": ";
        cin >> vettoreV[i];
    }

    cout << "inserisci il contenuto del secondo vettore: " << endl;

    for ( int i = 0; i < lunghezzaT; i++ ) {
        cout << "elemento " << i + 1 << ": ";
        cin >> vettoreT[i];
    }

    int lunghezzaDst = lunghezzaV;
    int dst[lunghezzaDst];

    int elementi = differenza( vettoreV, lunghezzaV, vettoreT, lunghezzaT, dst, lunghezzaDst );

    cout << "gli elementi di v non presenti in t sono: ";

    for ( int i = 0; i < elementi; i++ ) {
        if ( i == 0 ) {
            cout << "{ " << dst[i] << " ";
        } else if ( i == elementi - 1 ) {
            cout << dst[i] << " }";
        } else {
            cout << dst[i] << " ";
        }
    }

    return 0;
}