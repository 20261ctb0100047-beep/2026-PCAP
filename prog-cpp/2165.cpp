/*
 * Disciplina: 2026-PCAP
 * Problema   : beecrowd 2165
 * Autor      : Renan
*/
#include <iostream>
#include <string>

int main() {
    
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    std::string T;
    
    
    if (std::getline(std::cin, T)) {

        if (T.length() <= 140) {
            std::cout << "TWEET\n";
        } else {
            std::cout << "MUTE\n";
        }
    }

    return 0;
}
