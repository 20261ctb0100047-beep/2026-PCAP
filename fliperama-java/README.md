# Fliperama em Java (MeuApp v5.0)

## O que e
Esta e a quinta versao do meu Fliperama, agora escrita em Java orientada a objetos com uma classe Jogador e ArrayList. O sistema tem menu validado, cadastro sem repeticao, dois jogos (Adivinhe o Numero e Pedra, Papel e Tesoura) e gravacao automatica em arquivo CSV.

## Como compilar e rodar
```bash
javac Fliperama.java
java Fliperama
```

## Arquivos
- `Fliperama.java`: Codigo-fonte em Java com a classe `Jogador` e toda a logica do menu, cadastro, jogos e arquivo.
- `jogadores.csv`: Arquivo CSV com o apelido e o total de partidas de cada jogador cadastrado.

## C++ x Java: o que mudou

| O que | No fliperama.cpp (linha) | No Fliperama.java (linha) |
|---|---|---|
| guardar um jogador | `apelidos.push_back(novo)` (l. 95) | `jogadores.add(novo)` (l. 117) |
| comparar apelidos | `==` (l. 56) | `.equals()` (l. 66) |
| gravar no arquivo | `ofstream` (l. 64) | `PrintWriter` (l. 74) |

## O que o Java decidiu por mim
Em Java, toda funcao e variavel precisa estar dentro de uma classe, e a lista `ArrayList` e passada como referencia automaticamente sem precisar usar `&`. Alem disso, a linguagem obriga a declarar `throws IOException` nos metodos que mexem com arquivos para avisar que uma falha de leitura ou gravacao pode acontecer.

## Autoavaliacao

| Criterio | Conceito que espero | Onde se prova (arquivo e linha) |
|---|---|---|
| 1. Estrutura, compilacao e Git | C | `Fliperama.java` (l. 1-26), `.gitignore` com `*.class` e commits no Git |
| 2. Cadastro: fichas e lista | C | `Fliperama.java` (classe `Jogador` l. 17-20, `buscar` l. 63-71, trava de repetido l. 112-115) |
| 3. Jogos e partidas | C | `Fliperama.java` (Adivinhe l. 134-160, soma l. 159; PPT l. 162-192, soma l. 191) |
| 4. Persistencia | C | `Fliperama.java` (`salvar` l. 73-82, `carregar` l. 84-101) e `jogadores.csv` |
| 5. Documentacao e comparacao | C | `README.md` com as 6 secoes e tabela C++ x Java preenchida |
