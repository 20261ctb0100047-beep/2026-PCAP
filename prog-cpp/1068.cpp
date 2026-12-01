/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1068
 * Autor      : Renan        
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int leds_por_digito[] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};

    while (n--) {
        string valor;
        cin >> valor;

        long long total_leds = 0;

        for (char c : valor) {
            int digito = c - '0';
            total_leds += leds_por_digito[digito];
        }

        cout << total_leds << " leds\n";
    }

    return 0;
}
