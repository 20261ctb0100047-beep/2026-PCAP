/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1259
 * Autor      : Renan
* Liac        : ler um conjunto de números inteiros não negativos e ordená-los de acordo com o seguinte critério:
*/
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool compararImpares(int a, int b) {
    return a > b;
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> pares;
    vector<int> impares;

    for (int i = 0; i < n; ++i) {
        int valor;
        cin >> valor;
        if (valor % 2 == 0) {
            pares.push_back(valor);
        } else {
            impares.push_back(valor);
        }
    }

    
    sort(pares.begin(), pares.end());


    sort(impares.begin(), impares.end(), compararImpares);

    for (int x : pares) {
        cout << x << "\n";
    }

    
    for (int x : impares) {
        cout << x << "\n";
    }

    return 0;
}
