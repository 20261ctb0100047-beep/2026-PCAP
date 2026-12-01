/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 2059
 * Autor      : Renan
 * liac       :  ler 5 inteiros e determinar o jogador vencedor com base na escolha de par ou ímpar, nos números jogados, e na ocorrência de roubo ou acusação.
*/
 #include <iostream>

using namespace std;

int main() {
    int p, j1, j2, r, a;
    
    if (cin >> p >> j1 >> j2 >> r >> a) {
        
        if (r == 1 && a == 1) {
            cout << "Jogador 2 ganha!" << endl;
        } 
        else if (r == 1 && a == 0) {
            cout << "Jogador 1 ganha!" << endl;
        } 
        else if (r == 0 && a == 1) {
            cout << "Jogador 1 ganha!" << endl;
        } 
        else {
            int soma = j1 + j2;
            int eh_par = (soma % 2 == 0) ? 1 : 0;
            
            if (p == eh_par) {
                cout << "Jogador 1 ganha!" << endl;
            } else {
                cout << "Jogador 2 ganha!" << endl;
            }
        } 
    }
    
    return 0;
}
