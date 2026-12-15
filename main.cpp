#include <bits/stdc++.h>
using namespace std;

int nT, nM, P[900][70];
int EF[900][70], LS[900][70];
mt19937 Rand ( time ( 0 ) );

void cargar ( string nombre ) {
    ifstream archivo ( nombre );
    archivo >> nT >> nM;
    int basura;
    for ( int j = 0; j < nT; j++ )
        for ( int i = 0; i < nM; i++ )
            archivo >> basura >> P[j][i];
}

int makespan ( vector<int> & S ) {
    fill ( & EF[0][0], & EF[0][nM], 0 );
    int k = 1;
    for ( auto j : S ) {
        EF[k][0] = EF[k-1][0] + P[j][0];
        for ( int i = 1; i < nM; i++ ) 
            EF[k][i] = max ( EF[k-1][i], EF[k][i-1] ) + P[j][i];
        k++;
    }
    return EF[S.size()][nM-1];
}

// Genera una permutacion de trabajos
// con el orden no creciente de sus tiempos totales
void PrioridadNEH ( vector < int > & Orden ) {
    vector < int > TT; // Tiempos totales
    TT.resize ( nT );
    // Calcula el tiempo total para cada trabajo 
    for ( int j = 0; j < nT; j++ ){
        int t = 0;
        for ( int i = 0; i < nM; i++ ) t = t + P[j][i];
        TT[j] = t;
    }
    Orden.resize ( nT );
    iota ( Orden.begin(), Orden.end(), 0 );
}

int main() {
    cargar ( "flowshop/flowshop/br66" );
    cout << nT << "x" << nM << "\n";

    /* //ejercicio 1
    for ( int j = 0; j < nT; j++ )
        for ( int i = 0; i < nM; i++ )
            cout << P[j][i] << " ";
    */

    /*  //ejercicio 2
    vector<int> S;
    S={0,4,3}; cout << makespan(S) << "\n";
    S={4,0,3}; cout << makespan(S) << "\n";
    S={4,3,0}; cout << makespan(S) << "\n";
    */

}