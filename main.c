#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void forca(int estado){
    if(estado==0){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
    }
    else if(estado==1){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ          ***");
		printf("\nÛ         *   *");
		printf("\nÛ          ***");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
    }
    else if(estado==2){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ          ***");
		printf("\nÛ         *   *");
		printf("\nÛ          ***");
		printf("\nÛ           |");
		printf("\nÛ           |");
		printf("\nÛ           |");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
    }
    else if(estado==3){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ          ***");
		printf("\nÛ         *   *");
		printf("\nÛ          ***");
		printf("\nÛ          /|");
		printf("\nÛ         / |");
		printf("\nÛ           |");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
    }
    else if(estado==4){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ          ***");
		printf("\nÛ         *   *");
		printf("\nÛ          ***");
		printf("\nÛ          /|\\");
		printf("\nÛ         / | \\");
		printf("\nÛ           |");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
		printf("\nÛ");
    }
    else if(estado==5){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ          ***");
		printf("\nÛ         *   *");
		printf("\nÛ          ***");
		printf("\nÛ          /|\\");
		printf("\nÛ         / | \\");
		printf("\nÛ           |");
		printf("\nÛ          /");
		printf("\nÛ         /");
		printf("\nÛ");
		printf("\nÛ");
    }
    else if(estado==6){
        printf("\nÛßßßßßßßßßßßß");
		printf("\nÛ          ***");
		printf("\nÛ         *   *");
		printf("\nÛ          ***");
		printf("\nÛ          /|\\");
		printf("\nÛ         / | \\");
		printf("\nÛ           |");
		printf("\nÛ          / \\");
		printf("\nÛ         /   \\");
		printf("\nÛ");
		printf("\nÛ");
		printf("\n      PERDEU O GAME!!");
    }
}
void menu() {
    system("cls");
    printf("\n\tÉÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍ»");
	printf("\n\tº					º");
	printf("\n\tº            JOGO DA FORCA	        º");
	printf("\n\tº					º");
	printf("\n\tÌÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍ¹");
	printf("\n\tº COMO JOGAR:                           º");
    printf("\n\tº-Um jogador digita uma palavra	e depoisº");
    printf("\n\tºuma dica, entao comeca o jogo.	        º");
    printf("\n\tº-Outro jogador tem que tentar advinhar.º");
    printf("\n\tº-Caracteres especiais contam.          º");
	printf("\n\tº-A palavra pode ser falada por completoº");
	printf("\n\tºem qualquer momento.		        º");
	printf("\n\tº-Caso erre a palavra, conta como erro.	º");
	printf("\n\tº-Ao errar 6 vezes, o jogo encerra.     º");
    printf("\n\tÌÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍ¹");
	printf("\n\tº				        º");
	printf("\n\tº  PARA JOGAR PRESSIONE QUALQUER TECLA  º");
	printf("\n\tº	                                º");
	printf("\n\tÈÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍÍ¼");
	getch();
}
void mostrarletrasDigitadas(char letras[]){      // os colchetes [ ] indicam que letras é um array que
                                                 // pode conter múltiplos caracteres, permitindo a passagem de sequências de caracteres para a função.
    printf("\nLetras digitadas: ");
    for (int i = 0; i < strlen(letras); i++) {
        printf("%c ", letras[i]);
    }
}

int main(){
    int estado=0;
    char letrasDigitadas[26]; // Um array para armazenar as letras digitadas
    char palavraSecreta[201],palavraTela[201],letra,dica[500],palpite[201];
    for(int x=0;x<26;x++){   //retirei o lixo de memoria da variavel
        letrasDigitadas[x]=0;
    }
    menu();
    system("CLS");
    printf("Palavra secreta:\n");
    fflush(stdin);
    gets(palavraSecreta);
    printf("Digite a dica para a palavra:");
    fflush(stdin);
    gets(dica);
    strcpy(palavraTela,palavraSecreta);
    for(int x=0;x<strlen(palavraTela);x++){
         if(palavraSecreta[x]==' ')
        palavraTela[x]= ' ';
        else
        palavraTela[x] = '_';
    }
    while(1){
    //imprimir a forca
    system("CLS");
    printf("\nA palavra tem %d caracteres",strlen(palavraSecreta));
    printf("\nDica:%s",dica);
    forca(estado);
    //imprimir "__"
    printf("\nAdivinhe:\n");
    for(int x=0;x<strlen(palavraTela);x++){
        printf("%c ",palavraTela[x]);
    }
    int proximoindice = strlen(letrasDigitadas);
    letrasDigitadas[proximoindice] = letra;
    mostrarletrasDigitadas(letrasDigitadas);
    // receber letra
    printf("\nLetra:");
    fflush(stdin);
    gets(palpite);
    if (strlen(palpite) == 1) { // O jogador digitou uma letra
            letra = palpite[0];
            int acertou = 0;

            for (int i = 0; i < strlen(palavraSecreta); i++) {
                if (palavraSecreta[i] == letra) {
                    palavraTela[i] = letra;
                    acertou = 1;
                }
            }

            if (acertou==0) {
                estado++;
            }

        }else if (strlen(palpite) == strlen(palavraSecreta) && strcmp(palpite, palavraSecreta) == 0) { // O jogador tentou adivinhar a palavra completa
            printf("\nParabens! Voce acertou a palavra secreta: %s\n", palavraSecreta);
            break;
        } else {
            printf("\nTentativa incorreta. Pressione Enter para continuar...");
            estado++;
            getchar();
        }

    //verificar se o jogo acabou
    if(estado==6){
        forca(estado);
        printf("\nA palavra era: %s",palavraSecreta);
        break;
    }
    //verifica se as palavras sao iguais
    if(strcmp(palavraTela,palavraSecreta)==0){
        //ganhou
        printf("\nAcertou:\n");
    for(int x=0;x<strlen(palavraTela);x++){
        printf("%c",palavraTela[x]);
    }
        printf("\n\nVENCEU!!!");
        break;
    }
    }

    return 0;

}
