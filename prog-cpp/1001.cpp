/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1001 - Extremamente Basico
 * Autor      : Renan
 * LIAC       : Le dois inteiros A e B, um por linha. Imprime a soma no
 *              formato "X = soma", com espacos em volta do sinal de igual.
 */
#include <iostream>

using namespace std;

int main() {
    int A, B, X;
    
    cin >> A >> B;
    
    X = A + B;
    
    cout << "X = " << X << endl;
    
    return 0;
}
