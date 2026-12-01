/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1180
 * Autor      : Renan
* Liac        : Faça um programa que leia um valor N. Este N será o tamanho de um vetor X[N]. A seguir, leia cada um dos valores de X, 
encontre o menor elemento deste vetor e a sua posição dentro do vetor, mostrando esta informação.
 */
#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (cin >> N) {
        int menor_valor;
        int posicao = 0;

        for (int i = 0; i < N; ++i) {
            int valor;
            cin >> valor;

            
            if (i == 0) {
                menor_valor = valor;
                posicao = 0;
            } 

            else if (valor < menor_valor) {
                menor_valor = valor;
                posicao = i;
            }
        }

    
        cout << "Menor valor: " << menor_valor << "\n";
        cout << "Posicao: " << posicao << "\n";
    }

    return 0;
}
