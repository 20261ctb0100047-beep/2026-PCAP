# Fliperama em C++ (MeuApp v4.0)

## O que e
Este projeto e a evolucao do meu fliperama feito anteriormente em C, agora reescrito em C++ usando estruturas dinamicas e streams. O programa permite cadastrar jogadores sem limite fixo, jogar o Adivinhe o Numero contando partidas e salvar todo o historico em arquivo CSV.

## Como compilar e rodar
```bash
g++ -Wall fliperama.cpp -o fliperama
./fliperama
```

## Arquivos
- `fliperama.cpp`: Codigo-fonte principal em C++ com o menu interativo, cadastro usando `vector`, jogo e leitura/gravacao de dados.
- `jogadores.csv`: Arquivo de texto separado por virgula que guarda na primeira coluna o apelido do jogador e na segunda coluna o total de partidas jogadas.

## C x C++: o que mudou

| O que | No fliperama.c (linha) | No fliperama.cpp (linha) |
|---|---|---|
| guardar um jogador | `strcpy(apelidos[qtd], novo)` (l. 70) | `apelidos.push_back(novo)` (l. 95) |
| comparar apelidos | `strcmp(...) == 0` (l. 50) | `==` (l. 56) |
| a funcao que cadastra | `int cadastrar(..., int qtd)` (l. 56) | `void cadastrar(... &apelidos, ...)` (l. 87) |

## O que o C++ decidiu por mim
Em C, eu precisava definir uma constante `CAPACIDADE` fixa e controlar manualmente a variavel `qtd` retornando o novo total a cada cadastro. Em C++, o `std::vector` gerencia a memoria e cresce sozinho com `push_back`, enquanto a passagem por referencia (`&`) altera a lista original sem precisar retornar o tamanho.

## Autoavaliacao

| Criterio | Conceito que espero | Onde se prova (arquivo e linha) |
|---|---|---|
| 1. Estrutura, compilacao e Git | C | `fliperama.cpp` (l. 1-20, 146-163) e `.gitignore` |
| 2. Cadastro: vectors e referencia | C | `fliperama.cpp` (l. 53-61 e l. 87-98, bloqueio de repetido na l. 91) |
| 3. Jogo e partidas | C | `fliperama.cpp` (l. 109-132, teste `pos == -1` na l. 114 e soma na l. 131) |
| 4. Persistencia | C | `fliperama.cpp` (l. 63-85, teste `!arquivo.is_open()` na l. 76) |
| 5. Documentacao e comparacao | C | `README.md` (tabelas comparativas e autoavaliacao preenchidas) |
