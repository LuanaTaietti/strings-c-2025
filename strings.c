#include <stdio.h>

int main() {
    char nome[10] = "Luana";

    printf("%s\n", nome);

    for(int cont = 0; cont <5; cont++) { //for inicia o contador em 0 e conta até chegar em 5
        printf("%c\n", nome[cont]); //%c imprime um caractere por vez em cada posição
    }

    char mensagem[20]; //char define a quantidade de caracteres (neste caso, 20)

    printf("Digite uma mensagem curta: ");
    //scanf("%s", mensagem); //lê o texto até o primeiro espaço
    //scanf("%[ˆ\n]", mensagem); //expressão regular: lê o texto até a quebra de linha (enter)
    //scanf("%20s", mensagem); //lê apenas o número de caracteres definidos 
    scanf("%20[ˆ\n]", mensagem); //lê o texto até a quebra de linha e respeita a quantidade de caracteres definidos 

    printf("%s\n", mensagem); //exibe a mensagem que foi digitada 

    return 0;
}