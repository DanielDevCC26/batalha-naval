#include <stdio.h>

#define TAM 10        // tamanho fixo do tabuleiro 10x10
#define NAVIO 3       // valor usado para representar o navio
#define TAM_NAVIO 3   // tamanho fixo de cada navio

// Função para inicializar o tabuleiro com zeros
void inicializarTabuleiro(int tabuleiro[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = 0; // 0 representa água
        }
    }
}

// Função para exibir o tabuleiro na tela
void exibirTabuleiro(int tabuleiro[TAM][TAM]) {
    printf("=== TABULEIRO BATALHA NAVAL ===\n");
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

// Função para posicionar navio horizontalmente
int posicionarNavioHorizontal(int tabuleiro[TAM][TAM], int linha, int coluna) {
    // validação de limites
    if (coluna + TAM_NAVIO > TAM) {
        printf("ERRO: Navio horizontal nao cabe na posicao inicial (%d,%d)\n", linha, coluna);
        return 0; // falha
    }
    // validação de sobreposição
    for (int j = 0; j < TAM_NAVIO; j++) {
        if (tabuleiro[linha][coluna + j] == NAVIO) {
            printf("ERRO: Sobreposicao detectada na posicao (%d,%d)\n", linha, coluna + j);
            return 0; // falha
        }
    }
    // posicionar navio
    for (int j = 0; j < TAM_NAVIO; j++) {
        tabuleiro[linha][coluna + j] = NAVIO;
    }
    return 1; // sucesso
}

// Função para posicionar navio verticalmente
int posicionarNavioVertical(int tabuleiro[TAM][TAM], int linha, int coluna) {
    // validação de limites
    if (linha + TAM_NAVIO > TAM) {
        printf("ERRO: Navio vertical nao cabe na posicao inicial (%d,%d)\n", linha, coluna);
        return 0; // falha
    }
    // validação de sobreposição
    for (int i = 0; i < TAM_NAVIO; i++) {
        if (tabuleiro[linha + i][coluna] == NAVIO) {
            printf("ERRO: Sobreposicao detectada na posicao (%d,%d)\n", linha + i, coluna);
            return 0; // falha
        }
    }
    // posicionar navio
    for (int i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linha + i][coluna] = NAVIO;
    }
    return 1; // sucesso
}

int main() {
    int tabuleiro[TAM][TAM];

    // inicializar tabuleiro com água (zeros)
    inicializarTabuleiro(tabuleiro);

    // coordenadas fixas para os navios
    int linhaNavioH = 2, colunaNavioH = 4; // navio horizontal começando em (2,4)
    int linhaNavioV = 5, colunaNavioV = 1; // navio vertical começando em (5,1)

    // posicionar navios com validação
    if (posicionarNavioHorizontal(tabuleiro, linhaNavioH, colunaNavioH)) {
        printf("Navio horizontal posicionado com sucesso!\n");
    }
    if (posicionarNavioVertical(tabuleiro, linhaNavioV, colunaNavioV)) {
        printf("Navio vertical posicionado com sucesso!\n");
    }

    // exibir tabuleiro completo
    exibirTabuleiro(tabuleiro);

    return 0;
}
