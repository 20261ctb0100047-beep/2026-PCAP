/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1551
 * Autor      : Renan
 * liac:        A primeira linha contém um inteiro N, indicando o número de casos de teste a seguir.
Cada caso de teste contém uma linha, contendo letras minúsculas, espaços em branco e/ou vírgulas. O número de caracteres de cada linha é no mínimo 3 e no máximo 1000, contando com os espaços
 */
#include <iostream>
#include <string>
#include <set>
#include <cctype>

using namespace std;

void resolver() {
    string frase;
    getline(cin, frase);
    
    set<char> letras_unicas;
    
    for (char c : frase) {
        if (isalpha(c)) {
            letras_unicas.insert(tolower(c));
        }
    }
    
    int total_letras = letras_unicas.size();
    

    if (total_letras == 26) {
        cout << "frase completa" << endl;
    } else if (total_letras >= 13) {
        cout << "frase quase completa" << endl;
    } else {
        cout << "frase mal elaborada" << endl;
    }
}

int main() {
    int n;
    if (cin >> n) {
        string lixo;
        getline(cin, lixo);
        
        while (n--) {
            resolver();
        }
    }
    return 0;
}
