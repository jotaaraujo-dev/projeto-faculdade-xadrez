// Aqui eu defino constantes para a quantidade de passos de cada peça.
// Faço isso para evitar repetir números mágicos ao longo do código e facilitar manutenção.
#define BISPO_PASSOS   5
#define TORRE_PASSOS   5
#define RAINHA_PASSOS  8

// Aqui eu crio uma função utilitária para imprimir uma direção.
// Eu a uso para centralizar a forma como escrevo no console e manter o código mais limpo.
void imprimir_direcao(const char *direcao) {
    printf("%s\n", direcao);
}

// Aqui eu crio uma função para mover repetindo uma única direção 'passos' vezes.
// Eu uso um 'for' para demonstrar essa estrutura de repetição de forma objetiva.
void mover_repetindo(const char *direcao, int passos) {
    for (int i = 0; i < passos; i++) {
        imprimir_direcao(direcao);
    }
}

// Aqui eu crio uma função específica para a movimentação diagonal do Bispo.
// Como o jogo só reconhece quatro direções (Cima, Baixo, Esquerda, Direita),
// eu simulo a diagonal superior direita imprimindo "Cima" e "Direita" a cada passo.
// Eu uso um 'do...while' para demonstrar outra estrutura de repetição.
void mover_bispo_diagonal_superior_direita(int passos) {
    int i = 0;
    if (passos <= 0) return; // Aqui eu me previno contra entradas inválidas.
    do {
        imprimir_direcao("Cima");
        imprimir_direcao("Direita");
        i++;
    } while (i < passos);
}

int main() {
    // Aqui eu organizo a saída em blocos para ficar claro o que cada peça está fazendo.

    // --- Bispo: 5 casas na diagonal superior direita (Cima + Direita a cada passo) ---
    // Eu uso a função com 'do...while' para cumprir o requisito e deixar a intenção explícita.
    printf("=== Bispo: 5 casas na diagonal superior direita ===\n");
    mover_bispo_diagonal_superior_direita(BISPO_PASSOS);

    // --- Torre: 5 casas para a direita ---
    // Eu uso a função com 'for' (dentro de mover_repetindo) para demonstrar essa estrutura.
    printf("\n=== Torre: 5 casas para a direita ===\n");
    mover_repetindo("Direita", TORRE_PASSOS);

    // --- Rainha: 8 casas para a esquerda ---
    // Aqui eu uso um 'while' direto no main para mostrar a terceira estrutura de repetição.
    printf("\n=== Rainha: 8 casas para a esquerda ===\n");
    int contador = 0;
    while (contador < RAINHA_PASSOS) {
        imprimir_direcao("Esquerda");
        contador++;
    }

    // Aqui eu finalizo o programa, deixando claro que está tudo certo.
    return 0;
}
