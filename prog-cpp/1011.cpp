/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1011 - Extremamente Basico
 * Autor      : Renan
 * LIAC       :  ler o raio de uma esfera e calcular o seu volume usando a fórmula dada, exibindo o resultado com exatamente três casas decimais
 *              
 */
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    
    double R;
    
    cin >> R;
    
    const double pi = 3.14159;
    
    double volume = (4.0 / 3) * pi * pow(R, 3);
    
    cout << fixed << setprecision(3);
    
    cout << "VOLUME = " << volume << endl;
    
    return 0;
}
