/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1178
 * Autor      : Renan
* Liac        : Leia um valor X. Coloque este valor na primeira posição de um vetor N[100]. Em cada posição subsequente de N (1 até 99), coloque a metade do valor armazenado na posição anterior, conforme o exemplo abaixo. Imprima o vetor N.
 */
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    
    cout << fixed << setprecision(4);

    double X;
    cin >> X;

    double N[100];
    N[0] = X;


    for (int i = 1; i < 100; i++) {
        N[i] = N[i - 1] / 2.0;
    }

    
    for (int i = 0; i < 100; i++) {
        cout << "N[" << i << "] = " << N[i] << endl;
    }

    return 0;
}
