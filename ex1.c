#include <stdio.h>

int main() {
    //variáveis 
    char texto[50]; 
    int cont = 0; 

    //possibilita a leitura de 50 caracteres 
    printf("Digite um texto: ");
    scanf("%50[ˆ\n]", texto);

    printf("Texto digitado: %s\n", texto);

    //contagem de caracteres digitados 
    while(texto[cont] != '\0'){
        cont++;
    }
    printf("Quantidade de caracteres: %d\n", cont);


    return 0;
}