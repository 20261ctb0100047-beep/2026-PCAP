/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1002 - Extremamente Basico
 * Autor      : Renan
 * LIAC       : Le o raio R (real). Calcula a area com p_{i} = 3.14159 e imprime "A-area" com quatro casas decimais
 *              
 */
#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    double raio, area;
    const double PI = 3.14159;

    cin >> raio;

    area = PI * (raio * raio);

    cout << fixed << setprecision(4);
    cout << "A=" << area << endl;

    return 0;
}
