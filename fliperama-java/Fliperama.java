rm -f fliperama-java/fliperama.java fliperama-java/README.java fliperama-java/*.class

cat << 'EOF' > fliperama-java/Fliperama.java
/*
 * Disciplina: 2026-PCAP
 * Projeto   : MeuApp v5.0 - o Fliperama em Java (Aula 34)
 * Autor     : Renan Vinycios Valentin Carneiro
 * LIAC      : Menu com validacao, cadastro de jogadores em ArrayList de fichas,
 *             operacao de excluir, jogos Adivinhe o Numero e Pedra, Papel e Tesoura
 *             contando partidas, e persistencia automatica em arquivo CSV.
 */

import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Random;
import java.util.Scanner;

class Jogador {
    String apelido;
    int partidas;
}

public class Fliperama {
    static final String DONO = "Renan";
    static final String ARQUIVO = "jogadores.csv";
    static Scanner teclado = new Scanner(System.in);
    static Random sorteio = new Random();

    static void linha() {
        System.out.println("======================================");
    }

    static void titulo(String texto) {
        linha();
        System.out.println(" " + texto);
        linha();
    }

    static int lerInteiro() {
        int numero = -1;
        if (teclado.hasNextInt()) {
            numero = teclado.nextInt();
        }
        teclado.nextLine();
        return numero;
    }

    static int lerNumero(String mensagem, int minimo, int maximo) {
        int numero;
        System.out.print(mensagem + ": ");
        numero = lerInteiro();
        while (numero < minimo || numero > maximo) {
            System.out.print("Opcao invalida! Tente de novo: ");
            numero = lerInteiro();
        }
        return numero;
    }

    static String lerTexto(String mensagem) {
        System.out.print(mensagem + ": ");
        return teclado.nextLine();
    }

    static int buscar(ArrayList<Jogador> jogadores, String procurado) {
        int i, qtd = jogadores.size();
        for (i = 0; i < qtd; i++) {
            if (jogadores.get(i).apelido.equals(procurado)) {
                return i;
            }
        }
        return -1;
    }

    static void salvar(ArrayList<Jogador> jogadores) throws IOException {
        PrintWriter saida = new PrintWriter(new FileWriter(ARQUIVO));
        int i, qtd = jogadores.size();
        for (i = 0; i < qtd; i++) {
            Jogador j = jogadores.get(i);
            saida.println(j.apelido + "," + j.partidas);
        }
        saida.close();
    }

    static void carregar(ArrayList<Jogador> jogadores) throws IOException {
        File arquivo = new File(ARQUIVO);
        if (!arquivo.exists()) {
            return;
        }
        Scanner leitor = new Scanner(arquivo);
        while (leitor.hasNextLine()) {
            String linhaTexto = leitor.nextLine().trim();
            if (!linhaTexto.isEmpty()) {
                String[] partes = linhaTexto.split(",");
                if (partes.length == 2) {
                    Jogador j = new Jogador();
                    j.apelido = partes[0];
                    j.partidas = Integer.parseInt(partes[1]);
                    jogadores.add(j);
                }
            }
        }
        leitor.close();
    }

    static void cadastrar(ArrayList<Jogador> jogadores) throws IOException {
        Jogador novo = new Jogador();
        titulo("NOVO JOGADOR");
        novo.apelido = lerTexto("Apelido").trim();
        if (novo.apelido.isEmpty() || novo.apelido.contains(",")) {
            System.out.println("Apelido invalido! Nao pode ser vazio nem conter virgula.");
            return;
        }
        if (buscar(jogadores, novo.apelido) != -1) {
            System.out.println("Esse apelido ja esta cadastrado.");
            return;
        }
        novo.partidas = 0;
        jogadores.add(novo);
        salvar(jogadores);
        System.out.println("Jogador " + novo.apelido + " cadastrado.");
    }

    static void listar(ArrayList<Jogador> jogadores) {
        Jogador j;
        int i, qtd = jogadores.size();
        titulo("JOGADORES CADASTRADOS");
        if (qtd == 0) {
            System.out.println("Nenhum jogador cadastrado ainda.");
        }
        for (i = 0; i < qtd; i++) {
            j = jogadores.get(i);
            System.out.println(j.apelido + " | " + j.partidas + " partidas");
        }
    }

    static void excluir(ArrayList<Jogador> jogadores) throws IOException {
        titulo("EXCLUIR JOGADOR");
        String quem = lerTexto("Apelido para excluir");
        int pos = buscar(jogadores, quem);
        if (pos == -1) {
            System.out.println("Jogador nao encontrado.");
            return;
        }
        jogadores.remove(pos);
        salvar(jogadores);
        System.out.println("Jogador " + quem + " removido.");
    }

    static void jogarAdivinha(ArrayList<Jogador> jogadores) throws IOException {
        Jogador jogador;
        String quem;
        int pos, segredo, palpite, tentativas;
        titulo("ADIVINHE O NUMERO");
        quem = lerTexto("Quem vai jogar");
        pos = buscar(jogadores, quem);
        if (pos == -1) {
            System.out.println("Cadastre esse apelido antes de jogar.");
            return;
        }
        segredo = sorteio.nextInt(100) + 1;
        System.out.println("Pensei num numero de 1 a 100.");
        palpite = lerNumero("Seu palpite", 1, 100);
        tentativas = 1;
        while (palpite != segredo) {
            if (palpite < segredo) {
                System.out.println("Maior!");
            } else {
                System.out.println("Menor!");
            }
            palpite = lerNumero("Seu palpite", 1, 100);
            tentativas = tentativas + 1;
        }
        System.out.println("Acertou em " + tentativas + " tentativas, " + quem + "!");
        jogador = jogadores.get(pos);
        jogador.partidas = jogador.partidas + 1;
        salvar(jogadores);
    }

    static void jogarPedraPapelTesoura(ArrayList<Jogador> jogadores) throws IOException {
        titulo("PEDRA, PAPEL E TESOURA");
        String quem = lerTexto("Quem vai jogar");
        int pos = buscar(jogadores, quem);
        if (pos == -1) {
            System.out.println("Cadastre esse apelido antes de jogar.");
            return;
        }
        String jogada = lerTexto("Escolha (pedra, papel ou tesoura)").trim().toLowerCase();
        while (!jogada.equals("pedra") && !jogada.equals("papel") && !jogada.equals("tesoura")) {
            System.out.println("Jogada invalida! Digite apenas pedra, papel ou tesoura.");
            jogada = lerTexto("Escolha (pedra, papel ou tesoura)").trim().toLowerCase();
        }
        String[] opcoes = {"pedra", "papel", "tesoura"};
        String cpu = opcoes[sorteio.nextInt(3)];
        System.out.println("Computador escolheu: " + cpu);
        if (jogada.equals(cpu)) {
            System.out.println("Empate!");
        } else if ((jogada.equals("pedra") && cpu.equals("tesoura")) ||
                   (jogada.equals("papel") && cpu.equals("pedra")) ||
                   (jogada.equals("tesoura") && cpu.equals("papel"))) {
            System.out.println("Voce venceu, " + quem + "!");
        } else {
            System.out.println("Voce perdeu!");
        }
        Jogador jogador = jogadores.get(pos);
        jogador.partidas = jogador.partidas + 1;
        salvar(jogadores);
    }

    static void mostrarMenu() {
        linha();
        System.out.println(" FLIPERAMA DO " + DONO);
        linha();
        System.out.println("[1] Adivinhe o Numero");
        System.out.println("[2] Pedra, Papel e Tesoura");
        System.out.println("[3] Cadastrar jogador");
        System.out.println("[4] Listar jogadores");
        System.out.println("[5] Excluir jogador");
        System.out.println("[0] Sair");
        linha();
    }

    public static void main(String[] args) throws IOException {
        ArrayList<Jogador> jogadores = new ArrayList<Jogador>();
        int opcao;
        carregar(jogadores);
        mostrarMenu();
        opcao = lerNumero("Sua escolha", 0, 5);
        while (opcao != 0) {
            if (opcao == 1) {
                jogarAdivinha(jogadores);
            } else if (opcao == 2) {
                jogarPedraPapelTesoura(jogadores);
            } else if (opcao == 3) {
                cadastrar(jogadores);
            } else if (opcao == 4) {
                listar(jogadores);
            } else {
                excluir(jogadores);
            }
            mostrarMenu();
            opcao = lerNumero("Sua escolha", 0, 5);
        }
        salvar(jogadores);
        titulo("Ate a proxima!");
    }
}
EOF
