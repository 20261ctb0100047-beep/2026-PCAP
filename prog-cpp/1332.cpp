/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1332
 * Autor      : Renan
 * liac:        A primeira linha contém o número de palavras
 que o seu irmão mais novo escreveu. Cada uma das linhas seguintes contém uma única palavra com todas as letras em minúsculo. As palavras satisfazem as restrições acima: no máximo uma letra poderia estar errada, mas o comprimento da palavra está sempre correto. Haverá, no máximo, 1000 palavras de entrada.
 */
#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    while (n--) {
        string word;
        cin >> word;

        if (word.length() == 5) {
            cout << 3 << endl;
        } else {
            int acertos_one = 0;
            if (word[0] == 'o') acertos_one++;
            if (word[1] == 'n') acertos_one++;
            if (word[2] == 'e') acertos_one++;

            if (acertos_one >= 2) {
                cout << 1 << endl;
            } else {
                cout << 2 << endl;
            }
        }
    }

    return 0;
}
