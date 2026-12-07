# Fliperama em Java (MeuApp v5.0)

## O que e
Esta e a quinta versao do meu Fliperama, agora escrita em Java orientada a objetos com uma classe Jogador e ArrayList. O sistema tem menu validado, cadastro sem repeticao nem caracteres invalidos, opcao de excluir jogador, dois jogos (Adivinhe o Numero e Pedra, Papel e Tesoura) e gravacao automatica em arquivo CSV.

## Como compilar e rodar
```bash
javac Fliperama.java
java Fliperama
```

## Arquivos
- `Fliperama.java`: Codigo-fonte em Java com a classe `Jogador` e toda a logica do menu, cadastro, exclusao, jogos e arquivo.
- `jogadores.csv`: Arquivo CSV com o apelido e o total de partidas de cada jogador cadastrado.

## C++ x Java: o que mudou

| O que | No fliperama.cpp (linha) | No Fliperama.java (linha) |
|---|---|---|
| guardar um jogador | `apelidos.push_back(novo)` (l. 95) | `jogadores.add(novo)` (l. 122) |
| comparar apelidos | `==` (l. 56) | `.equals()` (l. 68) |
| gravar no arquivo | `ofstream` (l. 64) | `PrintWriter` (l. 76) |
| arquivo que nao existe | `!arquivo.is_open()` (l. 48) | `!arquivo.exists()` (l. 87) |
| lista passada ao metodo | `vector<string>& apelidos` (l. 52) | `ArrayList<Jogador> jogadores` (l. 65) |
| remover um jogador | `apelidos.erase(...)` (l. 110) | `jogadores.remove(pos)` (l. 147) |

## O que o Java decidiu por mim
Em Java, toda funcao e variavel precisa estar dentro de uma classe, e a lista `ArrayList` e passada como referencia automaticamente sem precisar usar `&` como no C++.
Sobre o `throws IOException`, ele funciona como um aviso obrigatorio na assinatura do metodo dizendo ao compilador que aquela operacao mexe com arquivos e pode falhar na leitura ou gravacao. Como `cadastrar`, `excluir` e os jogos chamam `salvar`, todos eles tambem precisam declarar esse aviso para o `javac` aceitar o codigo.

## Autoavaliacao

| Criterio | Conceito que espero | Onde se prova (arquivo e linha) |
|---|---|---|
| 1. Estrutura, compilacao e Git | B | `Fliperama.java` (l. 1-28), `.gitignore` com `*.class`, metodos em camelCase e commits por fase no Git |
| 2. Cadastro: fichas e lista | B | `Fliperama.java` (classe `Jogador` l. 18-21, trava de repetido/vazio/virgula l. 112-120, `excluir` l. 139-150) |
| 3. Jogos e partidas | B | `Fliperama.java` (Adivinhe l. 152-178, soma l. 176; PPT com `.toLowerCase()` l. 180-211, soma l. 209) |
| 4. Persistencia | B | `Fliperama.java` (`salvar` l. 75-83, `carregar` l. 85-106, `salvar` apos cadastro/jogos) e `jogadores.csv` |
| 5. Documentacao e comparacao | B | `README.md` com as 6 secoes, tabela C++ x Java de 6 linhas e explicacao do `throws IOException` |

---
*Declaracao de uso de IA: Utilizei assistente de IA para revisar a sintaxe do codigo Java, conferir os criterios do nivel B e estruturar a documentacao do README.*
