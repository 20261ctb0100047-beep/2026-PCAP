/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1068
 * Autor      : Renan        
 */
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string linha;

    while (getline(cin, linha)) {
        bool maiuscula = true;

        for (size_t i = 0; i < linha.length(); i++) {
            if (isalpha(linha[i])) {
                if (maiuscula) {
                    linha[i] = toupper(linha[i]);
                } else {
                    linha[i] = tolower(linha[i]);
                }
                maiuscula = !maiuscula;
            }

        }

        cout << linha << endl;
    }

    return 0;
}
