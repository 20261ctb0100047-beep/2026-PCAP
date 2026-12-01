/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 1049 - Extremamente Basico
 * Autor      : Renan
 * LIAC       : ler três palavras em linhas separadas e, seguindo a árvore de classificação da imagem
 *               determinar qual é o animal correspondente.         
 */
#include <iostream>
#include <string>

using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string p1, p2, p3;
    if (cin >> p1 >> p2 >> p3) {
        if (p1 == "vertebrado") {
            if (p2 == "ave") {
                if (p3 == "carnivoro") {
                    cout << "aguia\n";
                } else if (p3 == "onivoro") {
                    cout << "pomba\n";
                }
            } else if (p2 == "mamifero") {
                if (p3 == "onivoro") {
                    cout << "homem\n";
                } else if (p3 == "herbivoro") {
                    cout << "vaca\n";
                }
            }
        } else if (p1 == "invertebrado") {
            if (p2 == "inseto") {
                if (p3 == "hematofago") {
                    cout << "pulga\n";
                } else if (p3 == "herbivoro") {
                    cout << "lagarta\n";
                }
            } else if (p2 == "anelideo") {
                if (p3 == "hematofago") {
                    cout << "sanguessuga\n";
                } else if (p3 == "onivoro") {
                    cout << "minhoca\n";
                }
            }
        }
    }

    return 0;
}
