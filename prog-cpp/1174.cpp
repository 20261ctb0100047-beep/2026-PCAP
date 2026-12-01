
/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1174
 * Autor      : Renan
* Liac        : ler 100 valores reais, armazená-los em um vetor e, em seguida, imprimir apenas os elementos que são menores ou iguais a 10.
 */
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
   
    cout << fixed << setprecision(1);

    double A[100];


    for (int i = 0; i < 100; i++) {
        cin >> A[i];
    }

    for (int i = 0; i < 100; i++) {
        if (A[i] <= 10.0) {
            cout << "A[" << i << "] = " << A[i] << "\n";
        }
    }

    return 0;
}
